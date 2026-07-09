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

// Function: sub_0075EE90
// Address: 0x75ee90 - 0x75f0a0
void sub_0075EE90_0x75ee90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075EE90_0x75ee90");
#endif

    switch (ctx->pc) {
        case 0x75eedcu: goto label_75eedc;
        case 0x75ef14u: goto label_75ef14;
        case 0x75ef30u: goto label_75ef30;
        case 0x75ef40u: goto label_75ef40;
        case 0x75ef50u: goto label_75ef50;
        case 0x75ef64u: goto label_75ef64;
        case 0x75ef80u: goto label_75ef80;
        case 0x75ef90u: goto label_75ef90;
        case 0x75ef98u: goto label_75ef98;
        case 0x75efa8u: goto label_75efa8;
        case 0x75efd0u: goto label_75efd0;
        case 0x75efe8u: goto label_75efe8;
        case 0x75eff8u: goto label_75eff8;
        case 0x75f008u: goto label_75f008;
        case 0x75f01cu: goto label_75f01c;
        case 0x75f038u: goto label_75f038;
        case 0x75f048u: goto label_75f048;
        case 0x75f050u: goto label_75f050;
        case 0x75f060u: goto label_75f060;
        default: break;
    }

    ctx->pc = 0x75ee90u;

    // 0x75ee90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x75ee90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x75ee94: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x75ee94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x75ee98: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x75ee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x75ee9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x75ee9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eea0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x75eea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x75eea4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x75eea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eea8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x75eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x75eeac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x75eeacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eeb0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x75eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x75eeb4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x75eeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x75eeb8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x75eeb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eebc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x75eebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x75eec0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x75eec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x75eec4: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x75eec4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
    // 0x75eec8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x75eec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x75eecc: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x75eeccu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x75eed0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x75eed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x75eed4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x75EED4u;
    SET_GPR_U32(ctx, 31, 0x75EEDCu);
    ctx->pc = 0x75EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EED4u;
    // 0x75eed8: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x75EED4u, 0x75EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EEDCu;
label_75eedc:
    // 0x75eedc: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x75eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x75eee0: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x75eee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x75eee4: 0x8c460048  lw          $a2, 0x48($v0)
    ctx->pc = 0x75eee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x75eee8: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x75eee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x75eeec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x75eeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x75eef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75eef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eef4: 0x2cd50001  sltiu       $s5, $a2, 0x1
    ctx->pc = 0x75eef4u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x75eef8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x75eef8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x75eefc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75eefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ef00: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x75ef00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x75ef04: 0xae470008  sw          $a3, 0x8($s2)
    ctx->pc = 0x75ef04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 7));
    // 0x75ef08: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75ef0c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x75EF0Cu;
    SET_GPR_U32(ctx, 31, 0x75EF14u);
    ctx->pc = 0x75EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EF0Cu;
    // 0x75ef10: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x75EF0Cu, 0x75EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EF14u;
label_75ef14:
    // 0x75ef14: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x75ef14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x75ef18: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x75ef18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x75ef1c: 0x2a42018  mult        $a0, $s5, $a0
    ctx->pc = 0x75ef1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x75ef20: 0x24637c18  addiu       $v1, $v1, 0x7C18
    ctx->pc = 0x75ef20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31768));
    // 0x75ef24: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x75ef24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x75ef28: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x75ef28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x75ef2c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x75ef2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_75ef30:
    // 0x75ef30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75ef30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75ef34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x75ef34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ef38: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x75EF38u;
    SET_GPR_U32(ctx, 31, 0x75EF40u);
    ctx->pc = 0x75EF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EF38u;
    // 0x75ef3c: 0x138080  sll         $s0, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x75EF38u, 0x75EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EF40u;
label_75ef40:
    // 0x75ef40: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x75ef40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x75ef44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75ef44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ef48: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x75EF48u;
    SET_GPR_U32(ctx, 31, 0x75EF50u);
    ctx->pc = 0x75EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EF48u;
    // 0x75ef4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x75EF48u, 0x75EF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EF50u;
label_75ef50:
    // 0x75ef50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75ef50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ef54: 0x26c6dfa0  addiu       $a2, $s6, -0x2060
    ctx->pc = 0x75ef54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959008));
    // 0x75ef58: 0x26e7a8f8  addiu       $a3, $s7, -0x5708
    ctx->pc = 0x75ef58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294945016));
    // 0x75ef5c: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x75EF5Cu;
    SET_GPR_U32(ctx, 31, 0x75EF64u);
    ctx->pc = 0x75EF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EF5Cu;
    // 0x75ef60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x75EF5Cu, 0x75EF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EF64u;
label_75ef64:
    // 0x75ef64: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x75ef64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x75ef68: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x75ef68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x75ef6c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x75ef6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x75ef70: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x75ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x75ef74: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x75ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x75ef78: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x75EF78u;
    SET_GPR_U32(ctx, 31, 0x75EF80u);
    ctx->pc = 0x75EF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EF78u;
    // 0x75ef7c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x75EF78u, 0x75EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EF80u;
label_75ef80:
    // 0x75ef80: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x75ef80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x75ef84: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x75ef84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x75ef88: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x75EF88u;
    SET_GPR_U32(ctx, 31, 0x75EF90u);
    ctx->pc = 0x75EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EF88u;
    // 0x75ef8c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x75EF88u, 0x75EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EF90u;
label_75ef90:
    // 0x75ef90: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x75EF90u;
    SET_GPR_U32(ctx, 31, 0x75EF98u);
    ctx->pc = 0x75EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EF90u;
    // 0x75ef94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x75EF90u, 0x75EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EF98u;
label_75ef98:
    // 0x75ef98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x75ef98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x75ef9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x75ef9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75efa0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x75EFA0u;
    SET_GPR_U32(ctx, 31, 0x75EFA8u);
    ctx->pc = 0x75EFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EFA0u;
    // 0x75efa4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x75EFA0u, 0x75EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EFA8u;
label_75efa8:
    // 0x75efa8: 0x2e63000c  sltiu       $v1, $s3, 0xC
    ctx->pc = 0x75efa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x75efac: 0x5460ffe0  bnel        $v1, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x75EFACu;
    {
        const bool branch_taken_0x75efac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x75efac) {
            ctx->pc = 0x75EFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75EFACu;
            // 0x75efb0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75EF30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75ef30;
        }
    }
    ctx->pc = 0x75EFB4u;
    // 0x75efb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x75efb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75efb8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x75efb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x75efbc: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x75efbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x75efc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75efc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75efc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75efc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75efc8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x75EFC8u;
    SET_GPR_U32(ctx, 31, 0x75EFD0u);
    ctx->pc = 0x75EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EFC8u;
    // 0x75efcc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x75EFC8u, 0x75EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EFD0u;
label_75efd0:
    // 0x75efd0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x75efd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x75efd4: 0x1520c0  sll         $a0, $s5, 3
    ctx->pc = 0x75efd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x75efd8: 0x24637c78  addiu       $v1, $v1, 0x7C78
    ctx->pc = 0x75efd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31864));
    // 0x75efdc: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x75efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x75efe0: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x75efe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x75efe4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x75efe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_75efe8:
    // 0x75efe8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75efe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75efec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x75efecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eff0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x75EFF0u;
    SET_GPR_U32(ctx, 31, 0x75EFF8u);
    ctx->pc = 0x75EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EFF0u;
    // 0x75eff4: 0x138080  sll         $s0, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x75EFF0u, 0x75EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EFF8u;
label_75eff8:
    // 0x75eff8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x75eff8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x75effc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75effcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f000: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x75F000u;
    SET_GPR_U32(ctx, 31, 0x75F008u);
    ctx->pc = 0x75F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F000u;
    // 0x75f004: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x75F000u, 0x75F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F008u;
label_75f008:
    // 0x75f008: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75f008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f00c: 0x26c6dfa0  addiu       $a2, $s6, -0x2060
    ctx->pc = 0x75f00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959008));
    // 0x75f010: 0x27c7a900  addiu       $a3, $fp, -0x5700
    ctx->pc = 0x75f010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294945024));
    // 0x75f014: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x75F014u;
    SET_GPR_U32(ctx, 31, 0x75F01Cu);
    ctx->pc = 0x75F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F014u;
    // 0x75f018: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x75F014u, 0x75F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F01Cu;
label_75f01c:
    // 0x75f01c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x75f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x75f020: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x75f020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x75f024: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x75f024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x75f028: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x75f028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x75f02c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x75f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x75f030: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x75F030u;
    SET_GPR_U32(ctx, 31, 0x75F038u);
    ctx->pc = 0x75F034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F030u;
    // 0x75f034: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x75F030u, 0x75F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F038u;
label_75f038:
    // 0x75f038: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x75f038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x75f03c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x75f03cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x75f040: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x75F040u;
    SET_GPR_U32(ctx, 31, 0x75F048u);
    ctx->pc = 0x75F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F040u;
    // 0x75f044: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x75F040u, 0x75F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F048u;
label_75f048:
    // 0x75f048: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x75F048u;
    SET_GPR_U32(ctx, 31, 0x75F050u);
    ctx->pc = 0x75F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F048u;
    // 0x75f04c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x75F048u, 0x75F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F050u;
label_75f050:
    // 0x75f050: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x75f050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x75f054: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x75f054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f058: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x75F058u;
    SET_GPR_U32(ctx, 31, 0x75F060u);
    ctx->pc = 0x75F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F058u;
    // 0x75f05c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x75F058u, 0x75F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F060u;
label_75f060:
    // 0x75f060: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x75f060u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x75f064: 0x5460ffe0  bnel        $v1, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x75F064u;
    {
        const bool branch_taken_0x75f064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x75f064) {
            ctx->pc = 0x75F068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75F064u;
            // 0x75f068: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75EFE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75efe8;
        }
    }
    ctx->pc = 0x75F06Cu;
    // 0x75f06c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x75f06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x75f070: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x75f070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x75f074: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x75f074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x75f078: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x75f078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x75f07c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x75f07cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x75f080: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x75f080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75f084: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x75f084u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75f088: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x75f088u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75f08c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x75f08cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75f090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x75f090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75f094: 0x3e00008  jr          $ra
    ctx->pc = 0x75F094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75F098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F094u;
        // 0x75f098: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75F094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75F09Cu;
    // 0x75f09c: 0x0  nop
    ctx->pc = 0x75f09cu;
    // NOP
}
