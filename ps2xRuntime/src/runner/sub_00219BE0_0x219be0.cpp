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

// Function: sub_00219BE0
// Address: 0x219be0 - 0x219c80
void sub_00219BE0_0x219be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219BE0_0x219be0");
#endif

    switch (ctx->pc) {
        case 0x219bf8u: goto label_219bf8;
        case 0x219c10u: goto label_219c10;
        case 0x219c28u: goto label_219c28;
        case 0x219c40u: goto label_219c40;
        case 0x219c58u: goto label_219c58;
        case 0x219c70u: goto label_219c70;
        default: break;
    }

    ctx->pc = 0x219be0u;

    // 0x219be0: 0x3c044353  lui         $a0, 0x4353
    ctx->pc = 0x219be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17235 << 16));
    // 0x219be4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219be4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219be8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x219be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219bf0: 0xc18de00  jal         func_637800
    ctx->pc = 0x219BF0u;
    SET_GPR_U32(ctx, 31, 0x219BF8u);
    ctx->pc = 0x219BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BF0u;
    // 0x219bf4: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x219BF0u, 0x219BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BF8u;
label_219bf8:
    // 0x219bf8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x219BF8u;
    {
        const bool branch_taken_0x219bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219BF8u;
        // 0x219bfc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219bf8) {
            ctx->pc = 0x219C74u;
            goto label_219c74;
        }
    }
    ctx->pc = 0x219C00u;
    // 0x219c00: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x219c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x219c04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x219c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219c08: 0xc18de00  jal         func_637800
    ctx->pc = 0x219C08u;
    SET_GPR_U32(ctx, 31, 0x219C10u);
    ctx->pc = 0x219C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C08u;
    // 0x219c0c: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x219C08u, 0x219C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C10u;
label_219c10:
    // 0x219c10: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x219C10u;
    {
        const bool branch_taken_0x219c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219C10u;
        // 0x219c14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219c10) {
            ctx->pc = 0x219C74u;
            goto label_219c74;
        }
    }
    ctx->pc = 0x219C18u;
    // 0x219c18: 0x3c044345  lui         $a0, 0x4345
    ctx->pc = 0x219c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17221 << 16));
    // 0x219c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x219c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219c20: 0xc18dde6  jal         func_637798
    ctx->pc = 0x219C20u;
    SET_GPR_U32(ctx, 31, 0x219C28u);
    ctx->pc = 0x219C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C20u;
    // 0x219c24: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x219C20u, 0x219C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C28u;
label_219c28:
    // 0x219c28: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x219C28u;
    {
        const bool branch_taken_0x219c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219C28u;
        // 0x219c2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219c28) {
            ctx->pc = 0x219C74u;
            goto label_219c74;
        }
    }
    ctx->pc = 0x219C30u;
    // 0x219c30: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x219c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x219c34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x219c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219c38: 0xc18dde6  jal         func_637798
    ctx->pc = 0x219C38u;
    SET_GPR_U32(ctx, 31, 0x219C40u);
    ctx->pc = 0x219C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C38u;
    // 0x219c3c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x219C38u, 0x219C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C40u;
label_219c40:
    // 0x219c40: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x219C40u;
    {
        const bool branch_taken_0x219c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219C40u;
        // 0x219c44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219c40) {
            ctx->pc = 0x219C74u;
            goto label_219c74;
        }
    }
    ctx->pc = 0x219C48u;
    // 0x219c48: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x219c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x219c4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x219c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219c50: 0xc18dde6  jal         func_637798
    ctx->pc = 0x219C50u;
    SET_GPR_U32(ctx, 31, 0x219C58u);
    ctx->pc = 0x219C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C50u;
    // 0x219c54: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x219C50u, 0x219C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C58u;
label_219c58:
    // 0x219c58: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x219C58u;
    {
        const bool branch_taken_0x219c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219C58u;
        // 0x219c5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219c58) {
            ctx->pc = 0x219C74u;
            goto label_219c74;
        }
    }
    ctx->pc = 0x219C60u;
    // 0x219c60: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x219c60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x219c64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x219c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219c68: 0xc18dde6  jal         func_637798
    ctx->pc = 0x219C68u;
    SET_GPR_U32(ctx, 31, 0x219C70u);
    ctx->pc = 0x219C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C68u;
    // 0x219c6c: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x219C68u, 0x219C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C70u;
label_219c70:
    // 0x219c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_219c74:
    // 0x219c74: 0x3e00008  jr          $ra
    ctx->pc = 0x219C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219C74u;
        // 0x219c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219C7Cu;
    // 0x219c7c: 0x0  nop
    ctx->pc = 0x219c7cu;
    // NOP
}
