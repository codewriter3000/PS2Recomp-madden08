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

// Function: FUN_001e4aa0
// Address: 0x1e4aa0 - 0x1e4b18
void FUN_001e4aa0_0x1e4aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e4aa0_0x1e4aa0");
#endif

    switch (ctx->pc) {
        case 0x1e4ab0u: goto label_1e4ab0;
        case 0x1e4ad0u: goto label_1e4ad0;
        case 0x1e4af0u: goto label_1e4af0;
        case 0x1e4b04u: goto label_1e4b04;
        default: break;
    }

    ctx->pc = 0x1e4aa0u;

    // 0x1e4aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4aa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4aa8: 0xc0799e8  jal         func_1E67A0
    ctx->pc = 0x1E4AA8u;
    SET_GPR_U32(ctx, 31, 0x1E4AB0u);
    ctx->pc = 0x1E67A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67A0u, 0x1E4AA8u, 0x1E4AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AB0u;
label_1e4ab0:
    // 0x1e4ab0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e4ab0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ab4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4AB4u;
    {
        const bool branch_taken_0x1e4ab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4AB4u;
        // 0x1e4ab8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ab4) {
            ctx->pc = 0x1E4AD8u;
            goto label_1e4ad8;
        }
    }
    ctx->pc = 0x1E4ABCu;
    // 0x1e4abc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e4abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e4ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ac4: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1e4ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    // 0x1e4ac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4AC8u;
    SET_GPR_U32(ctx, 31, 0x1E4AD0u);
    ctx->pc = 0x1E4ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4AC8u;
    // 0x1e4acc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4AC8u, 0x1E4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AD0u;
label_1e4ad0:
    // 0x1e4ad0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e4ad0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ad4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1e4ad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1e4ad8:
    // 0x1e4ad8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4AD8u;
    {
        const bool branch_taken_0x1e4ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ad8) {
            ctx->pc = 0x1E4AF4u;
            goto label_1e4af4;
        }
    }
    ctx->pc = 0x1E4AE0u;
    // 0x1e4ae0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4AE0u;
    {
        const bool branch_taken_0x1e4ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4AE0u;
        // 0x1e4ae4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ae0) {
            ctx->pc = 0x1E4B0Cu;
            goto label_1e4b0c;
        }
    }
    ctx->pc = 0x1E4AE8u;
    // 0x1e4ae8: 0xc084e26  jal         func_213898
    ctx->pc = 0x1E4AE8u;
    SET_GPR_U32(ctx, 31, 0x1E4AF0u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x1E4AE8u, 0x1E4AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AF0u;
label_1e4af0:
    // 0x1e4af0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e4af0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4af4:
    // 0x1e4af4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4AF4u;
    {
        const bool branch_taken_0x1e4af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4AF4u;
        // 0x1e4af8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4af4) {
            ctx->pc = 0x1E4B0Cu;
            goto label_1e4b0c;
        }
    }
    ctx->pc = 0x1E4AFCu;
    // 0x1e4afc: 0xc079228  jal         func_1E48A0
    ctx->pc = 0x1E4AFCu;
    SET_GPR_U32(ctx, 31, 0x1E4B04u);
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E4AFCu, 0x1E4B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B04u;
label_1e4b04:
    // 0x1e4b04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e4b04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e4b0c:
    // 0x1e4b0c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1e4b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b10: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4B10u;
        // 0x1e4b14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4B18u;
}
