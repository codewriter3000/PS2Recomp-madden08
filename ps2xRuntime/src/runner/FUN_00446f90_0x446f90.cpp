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

// Function: FUN_00446f90
// Address: 0x446f90 - 0x447020
void FUN_00446f90_0x446f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00446f90_0x446f90");
#endif

    switch (ctx->pc) {
        case 0x446fb4u: goto label_446fb4;
        case 0x446fc4u: goto label_446fc4;
        case 0x446fdcu: goto label_446fdc;
        case 0x446ff4u: goto label_446ff4;
        case 0x44700cu: goto label_44700c;
        default: break;
    }

    ctx->pc = 0x446f90u;

    // 0x446f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x446f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x446f94: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x446f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x446f98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x446f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x446f9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x446f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446fa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x446fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x446fa4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x446fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x446fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x446fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x446fac: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x446FACu;
    SET_GPR_U32(ctx, 31, 0x446FB4u);
    ctx->pc = 0x446FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446FACu;
    // 0x446fb0: 0x24842510  addiu       $a0, $a0, 0x2510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x446FACu, 0x446FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446FB4u;
label_446fb4:
    // 0x446fb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x446fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446fb8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x446fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x446fbc: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x446FBCu;
    SET_GPR_U32(ctx, 31, 0x446FC4u);
    ctx->pc = 0x446FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446FBCu;
    // 0x446fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x446FBCu, 0x446FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446FC4u;
label_446fc4:
    // 0x446fc4: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x446fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x446fc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x446fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446fcc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x446fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x446fd0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x446fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x446fd4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x446FD4u;
    SET_GPR_U32(ctx, 31, 0x446FDCu);
    ctx->pc = 0x446FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446FD4u;
    // 0x446fd8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x446FD4u, 0x446FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446FDCu;
label_446fdc:
    // 0x446fdc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x446FDCu;
    {
        const bool branch_taken_0x446fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446FDCu;
        // 0x446fe0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446fdc) {
            ctx->pc = 0x446FFCu;
            goto label_446ffc;
        }
    }
    ctx->pc = 0x446FE4u;
    // 0x446fe4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x446fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446fe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x446fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446fec: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x446FECu;
    SET_GPR_U32(ctx, 31, 0x446FF4u);
    ctx->pc = 0x446FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446FECu;
    // 0x446ff0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x446FECu, 0x446FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446FF4u;
label_446ff4:
    // 0x446ff4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x446FF4u;
    {
        const bool branch_taken_0x446ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x446ff4) {
            ctx->pc = 0x447004u;
            goto label_447004;
        }
    }
    ctx->pc = 0x446FFCu;
label_446ffc:
    // 0x446ffc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x446ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x447000: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x447000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_447004:
    // 0x447004: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x447004u;
    SET_GPR_U32(ctx, 31, 0x44700Cu);
    ctx->pc = 0x447008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447004u;
    // 0x447008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x447004u, 0x44700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44700Cu;
label_44700c:
    // 0x44700c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44700cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x447010: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x447010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x447014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447018: 0x3e00008  jr          $ra
    ctx->pc = 0x447018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447018u;
        // 0x44701c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447020u;
}
