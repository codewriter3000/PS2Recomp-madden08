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

// Function: FUN_006d96b0
// Address: 0x6d96b0 - 0x6d97e8
void FUN_006d96b0_0x6d96b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d96b0_0x6d96b0");
#endif

    switch (ctx->pc) {
        case 0x6d9714u: goto label_6d9714;
        case 0x6d97d0u: goto label_6d97d0;
        default: break;
    }

    ctx->pc = 0x6d96b0u;

    // 0x6d96b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6d96b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6d96b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6d96b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d96b8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6d96b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6d96bc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6d96bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6d96c0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6d96c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6d96c4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6d96c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6d96c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d96c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d96cc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x6d96ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x6d96d0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6d96d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6d96d4: 0x1230003e  beq         $s1, $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x6D96D4u;
    {
        const bool branch_taken_0x6d96d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x6D96D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D96D4u;
        // 0x6d96d8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d96d4) {
            ctx->pc = 0x6D97D0u;
            goto label_6d97d0;
        }
    }
    ctx->pc = 0x6D96DCu;
    // 0x6d96dc: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x6d96dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x6d96e0: 0x3c067950  lui         $a2, 0x7950
    ctx->pc = 0x6d96e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31056 << 16));
    // 0x6d96e4: 0x3c076370  lui         $a3, 0x6370
    ctx->pc = 0x6d96e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25456 << 16));
    // 0x6d96e8: 0x3c087470  lui         $t0, 0x7470
    ctx->pc = 0x6d96e8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29808 << 16));
    // 0x6d96ec: 0x3c096970  lui         $t1, 0x6970
    ctx->pc = 0x6d96ecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)26992 << 16));
    // 0x6d96f0: 0x3c0a7143  lui         $t2, 0x7143
    ctx->pc = 0x6d96f0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28995 << 16));
    // 0x6d96f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d96f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d96f8: 0x34a55355  ori         $a1, $a1, 0x5355
    ctx->pc = 0x6d96f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21333);
    // 0x6d96fc: 0x34c65355  ori         $a2, $a2, 0x5355
    ctx->pc = 0x6d96fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    // 0x6d9700: 0x34e75355  ori         $a3, $a3, 0x5355
    ctx->pc = 0x6d9700u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21333);
    // 0x6d9704: 0x35085355  ori         $t0, $t0, 0x5355
    ctx->pc = 0x6d9704u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21333);
    // 0x6d9708: 0x35295355  ori         $t1, $t1, 0x5355
    ctx->pc = 0x6d9708u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)21333);
    // 0x6d970c: 0xc1b6080  jal         func_6D8200
    ctx->pc = 0x6D970Cu;
    SET_GPR_U32(ctx, 31, 0x6D9714u);
    ctx->pc = 0x6D9710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D970Cu;
    // 0x6d9710: 0x354a5350  ori         $t2, $t2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8200u, 0x6D970Cu, 0x6D9714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9714u;
label_6d9714:
    // 0x6d9714: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6d9714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d9718: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x6d9718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x6d971c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x6d971cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x6d9720: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x6d9720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d9724: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6d9724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6d9728: 0x11303c  dsll32      $a2, $s1, 0
    ctx->pc = 0x6d9728u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 0));
    // 0x6d972c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6d972cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6d9730: 0x3c027043  lui         $v0, 0x7043
    ctx->pc = 0x6d9730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28739 << 16));
    // 0x6d9734: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x6d9734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x6d9738: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6d9738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6d973c: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x6d973cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x6d9740: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x6d9740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x6d9744: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6d9744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d9748: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x6d9748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x6d974c: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x6d974cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    // 0x6d9750: 0xffa40078  sd          $a0, 0x78($sp)
    ctx->pc = 0x6d9750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 4));
    // 0x6d9754: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6d9754u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d9758: 0x3463000f  ori         $v1, $v1, 0xF
    ctx->pc = 0x6d9758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15);
    // 0x6d975c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6d975cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d9760: 0xad030020  sw          $v1, 0x20($t0)
    ctx->pc = 0x6d9760u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 3));
    // 0x6d9764: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x6d9764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6d9768: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6d9768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6d976c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6d976cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d9770: 0x3c026170  lui         $v0, 0x6170
    ctx->pc = 0x6d9770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
    // 0x6d9774: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9778: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x6d9778u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x6d977c: 0xad040010  sw          $a0, 0x10($t0)
    ctx->pc = 0x6d977cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 4));
    // 0x6d9780: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x6d9780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x6d9784: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x6d9784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x6d9788: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x6d9788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x6d978c: 0x3c026370  lui         $v0, 0x6370
    ctx->pc = 0x6d978cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25456 << 16));
    // 0x6d9790: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9794: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x6d9794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x6d9798: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x6d9798u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x6d979c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x6d979cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x6d97a0: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x6d97a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x6d97a4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x6d97a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6d97a8: 0xffa60050  sd          $a2, 0x50($sp)
    ctx->pc = 0x6d97a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 6));
    // 0x6d97ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d97acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d97b0: 0xaca70010  sw          $a3, 0x10($a1)
    ctx->pc = 0x6d97b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
    // 0x6d97b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d97b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d97b8: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x6d97b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x6d97bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d97bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d97c0: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x6d97c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6d97c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6d97c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d97c8: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x6D97C8u;
    SET_GPR_U32(ctx, 31, 0x6D97D0u);
    ctx->pc = 0x6D97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D97C8u;
    // 0x6d97cc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x6D97C8u, 0x6D97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D97D0u;
label_6d97d0:
    // 0x6d97d0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6d97d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d97d4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6d97d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d97d8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6d97d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d97dc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x6d97dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d97e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D97E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D97E0u;
        // 0x6d97e4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D97E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D97E8u;
}
