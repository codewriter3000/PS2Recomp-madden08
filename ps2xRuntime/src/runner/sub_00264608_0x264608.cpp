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

// Function: sub_00264608
// Address: 0x264608 - 0x264690
void sub_00264608_0x264608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264608_0x264608");
#endif

    switch (ctx->pc) {
        case 0x264648u: goto label_264648;
        case 0x264664u: goto label_264664;
        case 0x264678u: goto label_264678;
        default: break;
    }

    ctx->pc = 0x264608u;

    // 0x264608: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x264608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26460c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26460cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x264610: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x264610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x264614: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x264614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x264618: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26461c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26461cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x264620: 0x24a5a2c0  addiu       $a1, $a1, -0x5D40
    ctx->pc = 0x264620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943424));
    // 0x264624: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x264624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264628: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x264628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26462c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26462cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264630: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x264630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x264634: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x264634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x264638: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x264638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x26463c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x26463cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x264640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x264640u;
    SET_GPR_U32(ctx, 31, 0x264648u);
    ctx->pc = 0x264644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264640u;
    // 0x264644: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x264640u, 0x264648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264648u;
label_264648:
    // 0x264648: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x264648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26464c: 0xa7b00004  sh          $s0, 0x4($sp)
    ctx->pc = 0x26464cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x264650: 0x24a5a300  addiu       $a1, $a1, -0x5D00
    ctx->pc = 0x264650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943488));
    // 0x264654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264658: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x264658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26465c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26465Cu;
    SET_GPR_U32(ctx, 31, 0x264664u);
    ctx->pc = 0x264660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26465Cu;
    // 0x264660: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26465Cu, 0x264664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264664u;
label_264664:
    // 0x264664: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x264664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264668: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x264668u;
    {
        const bool branch_taken_0x264668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264668u;
        // 0x26466c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264668) {
            ctx->pc = 0x26467Cu;
            goto label_26467c;
        }
    }
    ctx->pc = 0x264670u;
    // 0x264670: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x264670u;
    SET_GPR_U32(ctx, 31, 0x264678u);
    ctx->pc = 0x264674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264670u;
    // 0x264674: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x264670u, 0x264678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264678u;
label_264678:
    // 0x264678: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x264678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_26467c:
    // 0x26467c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x26467cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x264680: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x264680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264684: 0x3e00008  jr          $ra
    ctx->pc = 0x264684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264684u;
        // 0x264688: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26468Cu;
    // 0x26468c: 0x0  nop
    ctx->pc = 0x26468cu;
    // NOP
}
