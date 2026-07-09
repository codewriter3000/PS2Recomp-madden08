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

// Function: sub_007EB188
// Address: 0x7eb188 - 0x7eb280
void sub_007EB188_0x7eb188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB188_0x7eb188");
#endif

    switch (ctx->pc) {
        case 0x7eb1acu: goto label_7eb1ac;
        case 0x7eb1d4u: goto label_7eb1d4;
        case 0x7eb1e8u: goto label_7eb1e8;
        case 0x7eb1f0u: goto label_7eb1f0;
        case 0x7eb23cu: goto label_7eb23c;
        case 0x7eb258u: goto label_7eb258;
        default: break;
    }

    ctx->pc = 0x7eb188u;

    // 0x7eb188: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7eb188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7eb18c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7eb18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7eb190: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7eb190u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb194: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7eb194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7eb198: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7eb198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7eb19c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7eb19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7eb1a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eb1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eb1a4: 0xc1fb79c  jal         func_7EDE70
    ctx->pc = 0x7EB1A4u;
    SET_GPR_U32(ctx, 31, 0x7EB1ACu);
    ctx->pc = 0x7EB1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB1A4u;
    // 0x7eb1a8: 0x24130024  addiu       $s3, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE70u, 0x7EB1A4u, 0x7EB1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB1ACu;
label_7eb1ac:
    // 0x7eb1ac: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7eb1acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7eb1b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eb1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb1b4: 0x96500000  lhu         $s0, 0x0($s2)
    ctx->pc = 0x7eb1b4u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7eb1b8: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x7eb1b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7eb1bc: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x7eb1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7eb1c0: 0x2138018  mult        $s0, $s0, $s3
    ctx->pc = 0x7eb1c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7eb1c4: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x7eb1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x7eb1c8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7eb1c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7eb1cc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7EB1CCu;
    SET_GPR_U32(ctx, 31, 0x7EB1D4u);
    ctx->pc = 0x7EB1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB1CCu;
    // 0x7eb1d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7EB1CCu, 0x7EB1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB1D4u;
label_7eb1d4:
    // 0x7eb1d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7eb1d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb1d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7eb1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb1dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7eb1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb1e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7EB1E0u;
    SET_GPR_U32(ctx, 31, 0x7EB1E8u);
    ctx->pc = 0x7EB1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB1E0u;
    // 0x7eb1e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7EB1E0u, 0x7EB1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB1E8u;
label_7eb1e8:
    // 0x7eb1e8: 0xc1fb92c  jal         func_7EE4B0
    ctx->pc = 0x7EB1E8u;
    SET_GPR_U32(ctx, 31, 0x7EB1F0u);
    ctx->pc = 0x7EB1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB1E8u;
    // 0x7eb1ec: 0x92440008  lbu         $a0, 0x8($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE4B0u, 0x7EB1E8u, 0x7EB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB1F0u;
label_7eb1f0:
    // 0x7eb1f0: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7eb1f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7eb1f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7EB1F4u;
    {
        const bool branch_taken_0x7eb1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB1F4u;
        // 0x7eb1f8: 0x26220018  addiu       $v0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb1f4) {
            ctx->pc = 0x7EB200u;
            goto label_7eb200;
        }
    }
    ctx->pc = 0x7EB1FCu;
    // 0x7eb1fc: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x7eb1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_7eb200:
    // 0x7eb200: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7eb200u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7eb204: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7eb204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eb208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eb208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb20c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7eb20cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7eb210: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x7eb210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7eb214: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7eb214u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb218: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x7eb218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x7eb21c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7eb21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7eb220: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x7eb220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x7eb224: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x7eb224u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7eb228: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x7eb228u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x7eb22c: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7eb22cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7eb230: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x7eb230u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7eb234: 0xc20f20c  jal         func_83C830
    ctx->pc = 0x7EB234u;
    SET_GPR_U32(ctx, 31, 0x7EB23Cu);
    ctx->pc = 0x7EB238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB234u;
    // 0x7eb238: 0x96460000  lhu         $a2, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C830u, 0x7EB234u, 0x7EB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB23Cu;
label_7eb23c:
    // 0x7eb23c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7eb23cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7eb240: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7eb240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eb244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eb244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb248: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7eb248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7eb24c: 0x92460009  lbu         $a2, 0x9($s2)
    ctx->pc = 0x7eb24cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x7eb250: 0xc20f20c  jal         func_83C830
    ctx->pc = 0x7EB250u;
    SET_GPR_U32(ctx, 31, 0x7EB258u);
    ctx->pc = 0x7EB254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB250u;
    // 0x7eb254: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C830u, 0x7EB250u, 0x7EB258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB258u;
label_7eb258:
    // 0x7eb258: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7eb258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x7eb25c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7eb25cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb260: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7eb260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7eb264: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7eb264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eb268: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7eb268u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb26c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7eb26cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eb270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb274: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB274u;
        // 0x7eb278: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB27Cu;
    // 0x7eb27c: 0x0  nop
    ctx->pc = 0x7eb27cu;
    // NOP
}
