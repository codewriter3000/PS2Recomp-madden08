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

// Function: sub_0019FC40
// Address: 0x19fc40 - 0x19fce0
void sub_0019FC40_0x19fc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FC40_0x19fc40");
#endif

    switch (ctx->pc) {
        case 0x19fc7cu: goto label_19fc7c;
        case 0x19fca4u: goto label_19fca4;
        case 0x19fcccu: goto label_19fccc;
        default: break;
    }

    ctx->pc = 0x19fc40u;

    // 0x19fc40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19fc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19fc44: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x19fc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x19fc48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19fc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19fc4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19fc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fc50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19fc50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc54: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x19fc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x19fc58: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x19fc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x19fc5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc60: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x19fc60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fc64: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x19fc64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x19fc68: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x19fc68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x19fc6c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x19fc6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x19fc70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19fc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19fc74: 0xc18e5c6  jal         func_639718
    ctx->pc = 0x19FC74u;
    SET_GPR_U32(ctx, 31, 0x19FC7Cu);
    ctx->pc = 0x19FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC74u;
    // 0x19fc78: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639718u, 0x19FC74u, 0x19FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC7Cu;
label_19fc7c:
    // 0x19fc7c: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x19FC7Cu;
    {
        const bool branch_taken_0x19fc7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fc7c) {
            ctx->pc = 0x19FC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FC7Cu;
            // 0x19fc80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FCD0u;
            goto label_19fcd0;
        }
    }
    ctx->pc = 0x19FC84u;
    // 0x19fc84: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x19fc84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x19fc88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc8c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x19fc8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x19fc90: 0x3406ff7a  ori         $a2, $zero, 0xFF7A
    ctx->pc = 0x19fc90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65402);
    // 0x19fc94: 0x3407ffba  ori         $a3, $zero, 0xFFBA
    ctx->pc = 0x19fc94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65466);
    // 0x19fc98: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x19fc98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x19fc9c: 0xc067d2a  jal         func_19F4A8
    ctx->pc = 0x19FC9Cu;
    SET_GPR_U32(ctx, 31, 0x19FCA4u);
    ctx->pc = 0x19FCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC9Cu;
    // 0x19fca0: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4A8u, 0x19FC9Cu, 0x19FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FCA4u;
label_19fca4:
    // 0x19fca4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x19FCA4u;
    {
        const bool branch_taken_0x19fca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fca4) {
            ctx->pc = 0x19FCA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FCA4u;
            // 0x19fca8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FCD0u;
            goto label_19fcd0;
        }
    }
    ctx->pc = 0x19FCACu;
    // 0x19fcac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19fcacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19fcb0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x19fcb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19fcb4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x19fcb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19fcb8: 0x24a59240  addiu       $a1, $a1, -0x6DC0
    ctx->pc = 0x19fcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939200));
    // 0x19fcbc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x19fcbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19FCC4u;
    SET_GPR_U32(ctx, 31, 0x19FCCCu);
    ctx->pc = 0x19FCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FCC4u;
    // 0x19fcc8: 0x240803f1  addiu       $t0, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19FCC4u, 0x19FCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FCCCu;
label_19fccc:
    // 0x19fccc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19fcccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19fcd0:
    // 0x19fcd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fcd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x19FCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FCD4u;
        // 0x19fcd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FCDCu;
    // 0x19fcdc: 0x0  nop
    ctx->pc = 0x19fcdcu;
    // NOP
}
