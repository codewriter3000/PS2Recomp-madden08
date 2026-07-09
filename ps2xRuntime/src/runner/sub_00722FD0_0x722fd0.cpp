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

// Function: sub_00722FD0
// Address: 0x722fd0 - 0x723040
void sub_00722FD0_0x722fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00722FD0_0x722fd0");
#endif

    switch (ctx->pc) {
        case 0x723004u: goto label_723004;
        case 0x723014u: goto label_723014;
        case 0x723024u: goto label_723024;
        default: break;
    }

    ctx->pc = 0x722fd0u;

    // 0x722fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x722fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x722fd4: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x722fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x722fd8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x722FD8u;
    {
        const bool branch_taken_0x722fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x722FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722FD8u;
        // 0x722fdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722fd8) {
            ctx->pc = 0x72302Cu;
            goto label_72302c;
        }
    }
    ctx->pc = 0x722FE0u;
    // 0x722fe0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x722fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x722fe4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x722fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x722fe8: 0x24428050  addiu       $v0, $v0, -0x7FB0
    ctx->pc = 0x722fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934608));
    // 0x722fec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x722fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x722ff0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x722ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x722ff4: 0x800008  jr          $a0
    ctx->pc = 0x722FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x722FFCu: goto label_722ffc;
            case 0x72300Cu: goto label_72300c;
            case 0x72301Cu: goto label_72301c;
            case 0x72302Cu: goto label_72302c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722FF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x722FFCu;
label_722ffc:
    // 0x722ffc: 0xc1c3d50  jal         func_70F540
    ctx->pc = 0x722FFCu;
    SET_GPR_U32(ctx, 31, 0x723004u);
    ctx->pc = 0x723000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722FFCu;
    // 0x723000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F540u, 0x722FFCu, 0x723004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723004u;
label_723004:
    // 0x723004: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x723004u;
    {
        const bool branch_taken_0x723004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723004u;
        // 0x723008: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723004) {
            ctx->pc = 0x723034u;
            goto label_723034;
        }
    }
    ctx->pc = 0x72300Cu;
label_72300c:
    // 0x72300c: 0xc1c3d50  jal         func_70F540
    ctx->pc = 0x72300Cu;
    SET_GPR_U32(ctx, 31, 0x723014u);
    ctx->pc = 0x723010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72300Cu;
    // 0x723010: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F540u, 0x72300Cu, 0x723014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723014u;
label_723014:
    // 0x723014: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x723014u;
    {
        const bool branch_taken_0x723014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723014u;
        // 0x723018: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723014) {
            ctx->pc = 0x723034u;
            goto label_723034;
        }
    }
    ctx->pc = 0x72301Cu;
label_72301c:
    // 0x72301c: 0xc1c8b46  jal         func_722D18
    ctx->pc = 0x72301Cu;
    SET_GPR_U32(ctx, 31, 0x723024u);
    ctx->pc = 0x722D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722D18u, 0x72301Cu, 0x723024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723024u;
label_723024:
    // 0x723024: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x723024u;
    {
        const bool branch_taken_0x723024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723024u;
        // 0x723028: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723024) {
            ctx->pc = 0x723034u;
            goto label_723034;
        }
    }
    ctx->pc = 0x72302Cu;
label_72302c:
    // 0x72302c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x72302cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x723030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_723034:
    // 0x723034: 0x3e00008  jr          $ra
    ctx->pc = 0x723034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x723038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723034u;
        // 0x723038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72303Cu;
    // 0x72303c: 0x0  nop
    ctx->pc = 0x72303cu;
    // NOP
}
