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

// Function: FUN_003e6710
// Address: 0x3e6710 - 0x3e6798
void FUN_003e6710_0x3e6710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6710_0x3e6710");
#endif

    switch (ctx->pc) {
        case 0x3e6740u: goto label_3e6740;
        case 0x3e675cu: goto label_3e675c;
        case 0x3e6780u: goto label_3e6780;
        default: break;
    }

    ctx->pc = 0x3e6710u;

    // 0x3e6710: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3e6710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x3e6714: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3e6714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x3e6718: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3e6718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x3e671c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e671cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6720: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3e6720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x3e6724: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e6724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6728: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3e6728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3e672c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e672cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e6730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6734: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3e6734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e6738: 0xc0f598e  jal         func_3D6638
    ctx->pc = 0x3E6738u;
    SET_GPR_U32(ctx, 31, 0x3E6740u);
    ctx->pc = 0x3E673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6738u;
    // 0x3e673c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6638u, 0x3E6738u, 0x3E6740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6740u;
label_3e6740:
    // 0x3e6740: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E6740u;
    {
        const bool branch_taken_0x3e6740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6740u;
        // 0x3e6744: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6740) {
            ctx->pc = 0x3E675Cu;
            goto label_3e675c;
        }
    }
    ctx->pc = 0x3E6748u;
    // 0x3e6748: 0x8c4701b4  lw          $a3, 0x1B4($v0)
    ctx->pc = 0x3e6748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 436)));
    // 0x3e674c: 0x24c613a0  addiu       $a2, $a2, 0x13A0
    ctx->pc = 0x3e674cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5024));
    // 0x3e6750: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6754: 0xc0f7518  jal         func_3DD460
    ctx->pc = 0x3E6754u;
    SET_GPR_U32(ctx, 31, 0x3E675Cu);
    ctx->pc = 0x3E6758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6754u;
    // 0x3e6758: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD460u, 0x3E6754u, 0x3E675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E675Cu;
label_3e675c:
    // 0x3e675c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6760: 0xae0010e0  sw          $zero, 0x10E0($s0)
    ctx->pc = 0x3e6760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4320), GPR_U32(ctx, 0));
    // 0x3e6764: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e6764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e6768: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e6768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e676c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e676cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6770: 0x34a56766  ori         $a1, $a1, 0x6766
    ctx->pc = 0x3e6770u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26470);
    // 0x3e6774: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e6774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6778: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E6778u;
    SET_GPR_U32(ctx, 31, 0x3E6780u);
    ctx->pc = 0x3E677Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6778u;
    // 0x3e677c: 0x248700ec  addiu       $a3, $a0, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E6778u, 0x3E6780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6780u;
label_3e6780:
    // 0x3e6780: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3e6780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e6784: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3e6784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e6788: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3e6788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e678c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3e678cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e6790: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6790u;
        // 0x3e6794: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6798u;
}
