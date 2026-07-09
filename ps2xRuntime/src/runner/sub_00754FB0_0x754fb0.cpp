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

// Function: sub_00754FB0
// Address: 0x754fb0 - 0x755030
void sub_00754FB0_0x754fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00754FB0_0x754fb0");
#endif

    switch (ctx->pc) {
        case 0x754fc8u: goto label_754fc8;
        case 0x754fd8u: goto label_754fd8;
        case 0x754fe8u: goto label_754fe8;
        case 0x755008u: goto label_755008;
        default: break;
    }

    ctx->pc = 0x754fb0u;

    // 0x754fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x754fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x754fb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x754fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x754fb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x754fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x754fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x754fc0: 0xc1fdb48  jal         func_7F6D20
    ctx->pc = 0x754FC0u;
    SET_GPR_U32(ctx, 31, 0x754FC8u);
    ctx->pc = 0x754FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754FC0u;
    // 0x754fc4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D20u, 0x754FC0u, 0x754FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754FC8u;
label_754fc8:
    // 0x754fc8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x754FC8u;
    {
        const bool branch_taken_0x754fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754FC8u;
        // 0x754fcc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754fc8) {
            ctx->pc = 0x754FECu;
            goto label_754fec;
        }
    }
    ctx->pc = 0x754FD0u;
    // 0x754fd0: 0xc1fdb48  jal         func_7F6D20
    ctx->pc = 0x754FD0u;
    SET_GPR_U32(ctx, 31, 0x754FD8u);
    ctx->pc = 0x754FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754FD0u;
    // 0x754fd4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D20u, 0x754FD0u, 0x754FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754FD8u;
label_754fd8:
    // 0x754fd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x754FD8u;
    {
        const bool branch_taken_0x754fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754FD8u;
        // 0x754fdc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754fd8) {
            ctx->pc = 0x754FECu;
            goto label_754fec;
        }
    }
    ctx->pc = 0x754FE0u;
    // 0x754fe0: 0xc11f390  jal         func_47CE40
    ctx->pc = 0x754FE0u;
    SET_GPR_U32(ctx, 31, 0x754FE8u);
    ctx->pc = 0x47CE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE40u, 0x754FE0u, 0x754FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754FE8u;
label_754fe8:
    // 0x754fe8: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x754fe8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_754fec:
    // 0x754fec: 0x9382d0e8  lbu         $v0, -0x2F18($gp)
    ctx->pc = 0x754fecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955240)));
    // 0x754ff0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x754FF0u;
    {
        const bool branch_taken_0x754ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754FF0u;
        // 0x754ff4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ff0) {
            ctx->pc = 0x755018u;
            goto label_755018;
        }
    }
    ctx->pc = 0x754FF8u;
    // 0x754ff8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x754FF8u;
    {
        const bool branch_taken_0x754ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x754FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754FF8u;
        // 0x754ffc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ff8) {
            ctx->pc = 0x75501Cu;
            goto label_75501c;
        }
    }
    ctx->pc = 0x755000u;
    // 0x755000: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x755000u;
    SET_GPR_U32(ctx, 31, 0x755008u);
    ctx->pc = 0x755004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755000u;
    // 0x755004: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x755000u, 0x755008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755008u;
label_755008:
    // 0x755008: 0x3c030006  lui         $v1, 0x6
    ctx->pc = 0x755008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)6 << 16));
    // 0x75500c: 0x34639000  ori         $v1, $v1, 0x9000
    ctx->pc = 0x75500cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
    // 0x755010: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x755010u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x755014: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x755014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_755018:
    // 0x755018: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x755018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_75501c:
    // 0x75501c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75501cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x755020: 0x3e00008  jr          $ra
    ctx->pc = 0x755020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x755024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755020u;
        // 0x755024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x755020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x755028u;
    // 0x755028: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x755028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x75502c: 0x0  nop
    ctx->pc = 0x75502cu;
    // NOP
}
