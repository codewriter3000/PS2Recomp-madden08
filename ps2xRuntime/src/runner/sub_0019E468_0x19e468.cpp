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

// Function: sub_0019E468
// Address: 0x19e468 - 0x19e4e8
void sub_0019E468_0x19e468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E468_0x19e468");
#endif

    switch (ctx->pc) {
        case 0x19e4a0u: goto label_19e4a0;
        case 0x19e4ccu: goto label_19e4cc;
        default: break;
    }

    ctx->pc = 0x19e468u;

    // 0x19e468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19e468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19e46c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x19e46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19e470: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19e474: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x19e474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e478: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19e478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19e47c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x19e47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x19e480: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19e480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19e484: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x19e484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
    // 0x19e488: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19e488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19e48c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e490: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x19e490u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19e494: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x19e494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x19e498: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E498u;
    SET_GPR_U32(ctx, 31, 0x19E4A0u);
    ctx->pc = 0x19E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E498u;
    // 0x19e49c: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E498u, 0x19E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4A0u;
label_19e4a0:
    // 0x19e4a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19e4a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e4a4: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x19E4A4u;
    {
        const bool branch_taken_0x19e4a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E4A4u;
        // 0x19e4a8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e4a4) {
            ctx->pc = 0x19E4D4u;
            goto label_19e4d4;
        }
    }
    ctx->pc = 0x19E4ACu;
    // 0x19e4ac: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x19e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19e4b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19E4B0u;
    {
        const bool branch_taken_0x19e4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E4B0u;
        // 0x19e4b4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e4b0) {
            ctx->pc = 0x19E4D8u;
            goto label_19e4d8;
        }
    }
    ctx->pc = 0x19E4B8u;
    // 0x19e4b8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19e4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19e4bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e4c0: 0x24a58b88  addiu       $a1, $a1, -0x7478
    ctx->pc = 0x19e4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937480));
    // 0x19e4c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E4C4u;
    SET_GPR_U32(ctx, 31, 0x19E4CCu);
    ctx->pc = 0x19E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E4C4u;
    // 0x19e4c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E4C4u, 0x19E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4CCu;
label_19e4cc:
    // 0x19e4cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19e4ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e4d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19e4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19e4d4:
    // 0x19e4d4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19e4d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_19e4d8:
    // 0x19e4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19E4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E4D8u;
        // 0x19e4dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E4E0u;
    // 0x19e4e0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x19e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x19e4e4: 0x0  nop
    ctx->pc = 0x19e4e4u;
    // NOP
}
