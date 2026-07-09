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

// Function: FUN_00690f90
// Address: 0x690f90 - 0x691010
void FUN_00690f90_0x690f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00690f90_0x690f90");
#endif

    switch (ctx->pc) {
        case 0x690fb4u: goto label_690fb4;
        case 0x690fccu: goto label_690fcc;
        case 0x690fdcu: goto label_690fdc;
        case 0x690fecu: goto label_690fec;
        default: break;
    }

    ctx->pc = 0x690f90u;

    // 0x690f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x690f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x690f94: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x690f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x690f98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x690f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x690f9c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x690f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x690fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x690fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x690fa4: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x690FA4u;
    {
        const bool branch_taken_0x690fa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x690FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690FA4u;
        // 0x690fa8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690fa4) {
            ctx->pc = 0x690FF4u;
            goto label_690ff4;
        }
    }
    ctx->pc = 0x690FACu;
    // 0x690fac: 0xc1562e0  jal         func_558B80
    ctx->pc = 0x690FACu;
    SET_GPR_U32(ctx, 31, 0x690FB4u);
    ctx->pc = 0x558B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558B80u, 0x690FACu, 0x690FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690FB4u;
label_690fb4:
    // 0x690fb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x690FB4u;
    {
        const bool branch_taken_0x690fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690FB4u;
        // 0x690fb8: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690fb4) {
            ctx->pc = 0x690FC4u;
            goto label_690fc4;
        }
    }
    ctx->pc = 0x690FBCu;
    // 0x690fbc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x690FBCu;
    {
        const bool branch_taken_0x690fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690FBCu;
        // 0x690fc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690fbc) {
            ctx->pc = 0x690FFCu;
            goto label_690ffc;
        }
    }
    ctx->pc = 0x690FC4u;
label_690fc4:
    // 0x690fc4: 0xc156224  jal         func_558890
    ctx->pc = 0x690FC4u;
    SET_GPR_U32(ctx, 31, 0x690FCCu);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x690FC4u, 0x690FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690FCCu;
label_690fcc:
    // 0x690fcc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x690FCCu;
    {
        const bool branch_taken_0x690fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x690fcc) {
            ctx->pc = 0x690FE4u;
            goto label_690fe4;
        }
    }
    ctx->pc = 0x690FD4u;
    // 0x690fd4: 0xc126888  jal         func_49A220
    ctx->pc = 0x690FD4u;
    SET_GPR_U32(ctx, 31, 0x690FDCu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x690FD4u, 0x690FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690FDCu;
label_690fdc:
    // 0x690fdc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x690FDCu;
    {
        const bool branch_taken_0x690fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690FDCu;
        // 0x690fe0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690fdc) {
            ctx->pc = 0x690FFCu;
            goto label_690ffc;
        }
    }
    ctx->pc = 0x690FE4u;
label_690fe4:
    // 0x690fe4: 0xc12688a  jal         func_49A228
    ctx->pc = 0x690FE4u;
    SET_GPR_U32(ctx, 31, 0x690FECu);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x690FE4u, 0x690FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690FECu;
label_690fec:
    // 0x690fec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x690FECu;
    {
        const bool branch_taken_0x690fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690FECu;
        // 0x690ff0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690fec) {
            ctx->pc = 0x690FFCu;
            goto label_690ffc;
        }
    }
    ctx->pc = 0x690FF4u;
label_690ff4:
    // 0x690ff4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x690FF4u;
    {
        const bool branch_taken_0x690ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690FF4u;
        // 0x690ff8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690ff4) {
            ctx->pc = 0x691000u;
            goto label_691000;
        }
    }
    ctx->pc = 0x690FFCu;
label_690ffc:
    // 0x690ffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x690ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_691000:
    // 0x691000: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x691000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x691004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691008: 0x3e00008  jr          $ra
    ctx->pc = 0x691008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691008u;
        // 0x69100c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691010u;
}
