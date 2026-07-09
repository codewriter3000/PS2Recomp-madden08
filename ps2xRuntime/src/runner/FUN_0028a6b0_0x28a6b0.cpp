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

// Function: FUN_0028a6b0
// Address: 0x28a6b0 - 0x28a740
void FUN_0028a6b0_0x28a6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028a6b0_0x28a6b0");
#endif

    switch (ctx->pc) {
        case 0x28a724u: goto label_28a724;
        case 0x28a72cu: goto label_28a72c;
        default: break;
    }

    ctx->pc = 0x28a6b0u;

    // 0x28a6b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28a6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28a6b4: 0x9382f80b  lbu         $v0, -0x7F5($gp)
    ctx->pc = 0x28a6b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965259)));
    // 0x28a6b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28a6bc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28a6bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28a6c0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x28a6c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a6c4: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A6C4u;
    {
        const bool branch_taken_0x28a6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x28A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A6C4u;
        // 0x28a6c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a6c4) {
            ctx->pc = 0x28A6D4u;
            goto label_28a6d4;
        }
    }
    ctx->pc = 0x28A6CCu;
    // 0x28a6cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x28A6CCu;
    {
        const bool branch_taken_0x28a6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A6CCu;
        // 0x28a6d0: 0xa380f80b  sb          $zero, -0x7F5($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294965259), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a6cc) {
            ctx->pc = 0x28A724u;
            goto label_28a724;
        }
    }
    ctx->pc = 0x28A6D4u;
label_28a6d4:
    // 0x28a6d4: 0x9782f7fc  lhu         $v0, -0x804($gp)
    ctx->pc = 0x28a6d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965244)));
    // 0x28a6d8: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28A6D8u;
    {
        const bool branch_taken_0x28a6d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A6D8u;
        // 0x28a6dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a6d8) {
            ctx->pc = 0x28A6F4u;
            goto label_28a6f4;
        }
    }
    ctx->pc = 0x28A6E0u;
    // 0x28a6e0: 0x8f82f800  lw          $v0, -0x800($gp)
    ctx->pc = 0x28a6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965248)));
    // 0x28a6e4: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28A6E4u;
    {
        const bool branch_taken_0x28a6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x28A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A6E4u;
        // 0x28a6e8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a6e4) {
            ctx->pc = 0x28A6FCu;
            goto label_28a6fc;
        }
    }
    ctx->pc = 0x28A6ECu;
    // 0x28a6ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28A6ECu;
    {
        const bool branch_taken_0x28a6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a6ec) {
            ctx->pc = 0x28A704u;
            goto label_28a704;
        }
    }
    ctx->pc = 0x28A6F4u;
label_28a6f4:
    // 0x28a6f4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A6F4u;
    {
        const bool branch_taken_0x28a6f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A6F4u;
        // 0x28a6f8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a6f4) {
            ctx->pc = 0x28A704u;
            goto label_28a704;
        }
    }
    ctx->pc = 0x28A6FCu;
label_28a6fc:
    // 0x28a6fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28a6fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a700: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x28a700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_28a704:
    // 0x28a704: 0x54a40005  bnel        $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28A704u;
    {
        const bool branch_taken_0x28a704 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x28a704) {
            ctx->pc = 0x28A708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A704u;
            // 0x28a708: 0xa784f7fc  sh          $a0, -0x804($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294965244), (uint16_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A71Cu;
            goto label_28a71c;
        }
    }
    ctx->pc = 0x28A70Cu;
    // 0x28a70c: 0x8f82f800  lw          $v0, -0x800($gp)
    ctx->pc = 0x28a70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965248)));
    // 0x28a710: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28A710u;
    {
        const bool branch_taken_0x28a710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28a710) {
            ctx->pc = 0x28A724u;
            goto label_28a724;
        }
    }
    ctx->pc = 0x28A718u;
    // 0x28a718: 0xa784f7fc  sh          $a0, -0x804($gp)
    ctx->pc = 0x28a718u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965244), (uint16_t)GPR_U32(ctx, 4));
label_28a71c:
    // 0x28a71c: 0xc0a2b12  jal         func_28AC48
    ctx->pc = 0x28A71Cu;
    SET_GPR_U32(ctx, 31, 0x28A724u);
    ctx->pc = 0x28A720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A71Cu;
    // 0x28a720: 0xaf83f800  sw          $v1, -0x800($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965248), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AC48u, 0x28A71Cu, 0x28A724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A724u;
label_28a724:
    // 0x28a724: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A724u;
    SET_GPR_U32(ctx, 31, 0x28A72Cu);
    ctx->pc = 0x28A728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A724u;
    // 0x28a728: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A724u, 0x28A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A72Cu;
label_28a72c:
    // 0x28a72c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28a72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a734: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28a734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a738: 0x3e00008  jr          $ra
    ctx->pc = 0x28A738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A738u;
        // 0x28a73c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A740u;
}
