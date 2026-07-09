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

// Function: sub_003F6068
// Address: 0x3f6068 - 0x3f6140
void sub_003F6068_0x3f6068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6068_0x3f6068");
#endif

    switch (ctx->pc) {
        case 0x3f60bcu: goto label_3f60bc;
        case 0x3f60c4u: goto label_3f60c4;
        case 0x3f60d0u: goto label_3f60d0;
        case 0x3f60dcu: goto label_3f60dc;
        case 0x3f60e8u: goto label_3f60e8;
        case 0x3f60fcu: goto label_3f60fc;
        default: break;
    }

    ctx->pc = 0x3f6068u;

    // 0x3f6068: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f6068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f606c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f606cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f6070: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f6070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f6074: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f6074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f6078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f607c: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x3f607cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3f6080: 0x92020019  lbu         $v0, 0x19($s0)
    ctx->pc = 0x3f6080u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x3f6084: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F6084u;
    {
        const bool branch_taken_0x3f6084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6084u;
        // 0x3f6088: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6084) {
            ctx->pc = 0x3F60A0u;
            goto label_3f60a0;
        }
    }
    ctx->pc = 0x3F608Cu;
    // 0x3f608c: 0x92030022  lbu         $v1, 0x22($s0)
    ctx->pc = 0x3f608cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x3f6090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f6090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f6094: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x3f6094u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f6098: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3F6098u;
    {
        const bool branch_taken_0x3f6098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6098u;
        // 0x3f609c: 0xa2030021  sb          $v1, 0x21($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6098) {
            ctx->pc = 0x3F6128u;
            goto label_3f6128;
        }
    }
    ctx->pc = 0x3F60A0u;
label_3f60a0:
    // 0x3f60a0: 0x92020021  lbu         $v0, 0x21($s0)
    ctx->pc = 0x3f60a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x3f60a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f60a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f60a8: 0x92050023  lbu         $a1, 0x23($s0)
    ctx->pc = 0x3f60a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    // 0x3f60ac: 0x24460024  addiu       $a2, $v0, 0x24
    ctx->pc = 0x3f60acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x3f60b0: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x3f60b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3f60b4: 0xc0fd094  jal         func_3F4250
    ctx->pc = 0x3F60B4u;
    SET_GPR_U32(ctx, 31, 0x3F60BCu);
    ctx->pc = 0x3F60B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F60B4u;
    // 0x3f60b8: 0x2063021  addu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4250u, 0x3F60B4u, 0x3F60BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F60BCu;
label_3f60bc:
    // 0x3f60bc: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F60BCu;
    SET_GPR_U32(ctx, 31, 0x3F60C4u);
    ctx->pc = 0x3F60C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F60BCu;
    // 0x3f60c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F60BCu, 0x3F60C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F60C4u;
label_3f60c4:
    // 0x3f60c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f60c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f60c8: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F60C8u;
    SET_GPR_U32(ctx, 31, 0x3F60D0u);
    ctx->pc = 0x3F60CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F60C8u;
    // 0x3f60cc: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F60C8u, 0x3F60D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F60D0u;
label_3f60d0:
    // 0x3f60d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f60d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f60d4: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F60D4u;
    SET_GPR_U32(ctx, 31, 0x3F60DCu);
    ctx->pc = 0x3F60D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F60D4u;
    // 0x3f60d8: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F60D4u, 0x3F60DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F60DCu;
label_3f60dc:
    // 0x3f60dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f60dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f60e0: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F60E0u;
    SET_GPR_U32(ctx, 31, 0x3F60E8u);
    ctx->pc = 0x3F60E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F60E0u;
    // 0x3f60e4: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F60E0u, 0x3F60E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F60E8u;
label_3f60e8:
    // 0x3f60e8: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x3f60e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x3f60ec: 0x26260004  addiu       $a2, $s1, 0x4
    ctx->pc = 0x3f60ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3f60f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f60f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f60f4: 0xc0fd0de  jal         func_3F4378
    ctx->pc = 0x3F60F4u;
    SET_GPR_U32(ctx, 31, 0x3F60FCu);
    ctx->pc = 0x3F60F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F60F4u;
    // 0x3f60f8: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4378u, 0x3F60F4u, 0x3F60FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F60FCu;
label_3f60fc:
    // 0x3f60fc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3f60fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f6100: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F6100u;
    {
        const bool branch_taken_0x3f6100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6100u;
        // 0x3f6104: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6100) {
            ctx->pc = 0x3F6128u;
            goto label_3f6128;
        }
    }
    ctx->pc = 0x3F6108u;
    // 0x3f6108: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x3f6108u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3f610c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f610cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6110: 0x92030021  lbu         $v1, 0x21($s0)
    ctx->pc = 0x3f6110u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x3f6114: 0x92040020  lbu         $a0, 0x20($s0)
    ctx->pc = 0x3f6114u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3f6118: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3f6118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3f611c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3f611cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3f6120: 0xa2030021  sb          $v1, 0x21($s0)
    ctx->pc = 0x3f6120u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x3f6124: 0xa2040020  sb          $a0, 0x20($s0)
    ctx->pc = 0x3f6124u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 4));
label_3f6128:
    // 0x3f6128: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f6128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f612c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f612cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f6130: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f6130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f6134: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6134u;
        // 0x3f6138: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F613Cu;
    // 0x3f613c: 0x0  nop
    ctx->pc = 0x3f613cu;
    // NOP
}
