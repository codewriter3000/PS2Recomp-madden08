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

// Function: sub_00617B40
// Address: 0x617b40 - 0x617bb8
void sub_00617B40_0x617b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00617B40_0x617b40");
#endif

    switch (ctx->pc) {
        case 0x617b84u: goto label_617b84;
        default: break;
    }

    ctx->pc = 0x617b40u;

    // 0x617b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x617b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x617b44: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x617b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x617b48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x617b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x617b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617b50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x617b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617b54: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x617b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x617b58: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x617b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x617b5c: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x617B5Cu;
    {
        const bool branch_taken_0x617b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x617b5c) {
            ctx->pc = 0x617B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617B5Cu;
            // 0x617b60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x617BA8u;
            goto label_617ba8;
        }
    }
    ctx->pc = 0x617B64u;
    // 0x617b64: 0x9602046a  lhu         $v0, 0x46A($s0)
    ctx->pc = 0x617b64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1130)));
    // 0x617b68: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x617b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x617b6c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x617b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x617b70: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x617B70u;
    {
        const bool branch_taken_0x617b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x617b70) {
            ctx->pc = 0x617B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617B70u;
            // 0x617b74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x617BA8u;
            goto label_617ba8;
        }
    }
    ctx->pc = 0x617B78u;
    // 0x617b78: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x617b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x617b7c: 0xc1851dc  jal         func_614770
    ctx->pc = 0x617B7Cu;
    SET_GPR_U32(ctx, 31, 0x617B84u);
    ctx->pc = 0x617B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617B7Cu;
    // 0x617b80: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614770u, 0x617B7Cu, 0x617B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617B84u;
label_617b84:
    // 0x617b84: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x617B84u;
    {
        const bool branch_taken_0x617b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x617b84) {
            ctx->pc = 0x617B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617B84u;
            // 0x617b88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x617BA8u;
            goto label_617ba8;
        }
    }
    ctx->pc = 0x617B8Cu;
    // 0x617b8c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x617b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x617b90: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x617b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x617b94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x617b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x617b98: 0xa200046c  sb          $zero, 0x46C($s0)
    ctx->pc = 0x617b98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1132), (uint8_t)GPR_U32(ctx, 0));
    // 0x617b9c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x617b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x617ba0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x617ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x617ba4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x617ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_617ba8:
    // 0x617ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617bac: 0x3e00008  jr          $ra
    ctx->pc = 0x617BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617BACu;
        // 0x617bb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617BB4u;
    // 0x617bb4: 0x0  nop
    ctx->pc = 0x617bb4u;
    // NOP
}
