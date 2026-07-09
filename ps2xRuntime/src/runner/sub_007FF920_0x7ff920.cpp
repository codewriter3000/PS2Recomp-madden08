#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_007FF920
// Address: 0x7ff920 - 0x7ffa78
void sub_007FF920_0x7ff920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FF920_0x7ff920");
#endif

    switch (ctx->pc) {
        case 0x7ff980u: goto label_7ff980;
        case 0x7ff9a4u: goto label_7ff9a4;
        case 0x7ff9f8u: goto label_7ff9f8;
        case 0x7ffa14u: goto label_7ffa14;
        default: break;
    }

    ctx->pc = 0x7ff920u;

    // 0x7ff920: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ff920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7ff924: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7ff924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7ff928: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7ff928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7ff92c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7ff92cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff930: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7ff930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7ff934: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x7ff934u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ff938: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7ff938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7ff93c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ff93cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff940: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7ff940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7ff944: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff948: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7ff948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7ff94c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff950: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7ff950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7ff954: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7ff954u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ff958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ff95c: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x7ff95cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7ff960: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x7ff960u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ff964: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7ff964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff968: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff96c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff970: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff974: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7ff974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff978: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF978u;
    SET_GPR_U32(ctx, 31, 0x7FF980u);
    ctx->pc = 0x7FF97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF978u;
    // 0x7ff97c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF978u, 0x7FF980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF980u;
label_7ff980:
    // 0x7ff980: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ff980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff984: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff98c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ff98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ff990: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff994: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff998: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7ff998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff99c: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF99Cu;
    SET_GPR_U32(ctx, 31, 0x7FF9A4u);
    ctx->pc = 0x7FF9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF99Cu;
    // 0x7ff9a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF99Cu, 0x7FF9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF9A4u;
label_7ff9a4:
    // 0x7ff9a4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ff9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7ff9a8: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x7ff9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7ff9ac: 0x2471d880  addiu       $s1, $v1, -0x2780
    ctx->pc = 0x7ff9acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957184));
    // 0x7ff9b0: 0x8c64d880  lw          $a0, -0x2780($v1)
    ctx->pc = 0x7ff9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95D880u));
    // 0x7ff9b4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x7ff9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x95D888u));
    // 0x7ff9b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7ff9b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff9bc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7ff9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D88Cu));
    // 0x7ff9c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ff9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ff9c4: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x7ff9c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7ff9c8: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x7ff9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x7ff9cc: 0xf33818  mult        $a3, $a3, $s3
    ctx->pc = 0x7ff9ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7ff9d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff9d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ff9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff9d8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7ff9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7ff9dc: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x7ff9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
    // 0x7ff9e0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff9e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ff9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ff9e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7ff9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7ff9ec: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x7ff9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x7ff9f0: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x7FF9F0u;
    SET_GPR_U32(ctx, 31, 0x7FF9F8u);
    ctx->pc = 0x7FF9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF9F0u;
    // 0x7ff9f4: 0x67b021  addu        $s6, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x7FF9F0u, 0x7FF9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF9F8u;
label_7ff9f8:
    // 0x7ff9f8: 0xaed40004  sw          $s4, 0x4($s6)
    ctx->pc = 0x7ff9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 20));
    // 0x7ff9fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ff9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffa00: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x7ffa00u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
    // 0x7ffa04: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7ffa04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffa08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ffa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffa0c: 0xc1ffbd6  jal         func_7FEF58
    ctx->pc = 0x7FFA0Cu;
    SET_GPR_U32(ctx, 31, 0x7FFA14u);
    ctx->pc = 0x7FFA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFA0Cu;
    // 0x7ffa10: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FEF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FEF58u, 0x7FFA0Cu, 0x7FFA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFA14u;
label_7ffa14:
    // 0x7ffa14: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x7ffa14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7ffa18: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7ffa18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7ffa1c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7ffa1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7ffa20: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ffa20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ffa24: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7ffa24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffa28: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ffa28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ffa2c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7ffa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ffa30: 0xf39818  mult        $s3, $a3, $s3
    ctx->pc = 0x7ffa30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x7ffa34: 0xae440024  sw          $a0, 0x24($s2)
    ctx->pc = 0x7ffa34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
    // 0x7ffa38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ffa38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ffa3c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7ffa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ffa40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7ffa40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7ffa44: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x7ffa44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x7ffa48: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7ffa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ffa4c: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x7ffa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x7ffa50: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ffa50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ffa54: 0x93b021  addu        $s6, $a0, $s3
    ctx->pc = 0x7ffa54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x7ffa58: 0xaed40004  sw          $s4, 0x4($s6)
    ctx->pc = 0x7ffa58u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 20));
    // 0x7ffa5c: 0xaec50000  sw          $a1, 0x0($s6)
    ctx->pc = 0x7ffa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 5));
    // 0x7ffa60: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ffa60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ffa64: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ffa64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ffa68: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7ffa68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ffa6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FFA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FFA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFA6Cu;
        // 0x7ffa70: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FFA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FFA74u;
    // 0x7ffa74: 0x0  nop
    ctx->pc = 0x7ffa74u;
    // NOP
}
