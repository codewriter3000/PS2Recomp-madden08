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

// Function: FUN_00227410
// Address: 0x227410 - 0x2274f0
void FUN_00227410_0x227410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00227410_0x227410");
#endif

    switch (ctx->pc) {
        case 0x227460u: goto label_227460;
        case 0x227474u: goto label_227474;
        case 0x22748cu: goto label_22748c;
        case 0x2274d0u: goto label_2274d0;
        default: break;
    }

    ctx->pc = 0x227410u;

    // 0x227410: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x227410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x227414: 0x8f86d9c0  lw          $a2, -0x2640($gp)
    ctx->pc = 0x227414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x227418: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x227418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x22741c: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x22741cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x227420: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x227420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227424: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x227424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x227428: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x227428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22742c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x22742cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x227430: 0x8cc30050  lw          $v1, 0x50($a2)
    ctx->pc = 0x227430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x227434: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x227434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x227438: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x227438u;
    {
        const bool branch_taken_0x227438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227438u;
        // 0x22743c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227438) {
            ctx->pc = 0x2274D4u;
            goto label_2274d4;
        }
    }
    ctx->pc = 0x227440u;
    // 0x227440: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x227440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x227444: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227448: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x227448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x22744c: 0x24a552d0  addiu       $a1, $a1, 0x52D0
    ctx->pc = 0x22744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21200));
    // 0x227450: 0x8c470040  lw          $a3, 0x40($v0)
    ctx->pc = 0x227450u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x227454: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x227454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227458: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227458u;
    SET_GPR_U32(ctx, 31, 0x227460u);
    ctx->pc = 0x22745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227458u;
    // 0x22745c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227458u, 0x227460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227460u;
label_227460:
    // 0x227460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x227460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x227464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227468: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x227468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22746c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x22746Cu;
    SET_GPR_U32(ctx, 31, 0x227474u);
    ctx->pc = 0x227470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22746Cu;
    // 0x227470: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x22746Cu, 0x227474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227474u;
label_227474:
    // 0x227474: 0x8f84d9c0  lw          $a0, -0x2640($gp)
    ctx->pc = 0x227474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x227478: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x227478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x22747c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22747Cu;
    {
        const bool branch_taken_0x22747c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22747Cu;
        // 0x227480: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22747c) {
            ctx->pc = 0x227490u;
            goto label_227490;
        }
    }
    ctx->pc = 0x227484u;
    // 0x227484: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x227484u;
    SET_GPR_U32(ctx, 31, 0x22748Cu);
    ctx->pc = 0x227488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227484u;
    // 0x227488: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x227484u, 0x22748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22748Cu;
label_22748c:
    // 0x22748c: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x22748cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_227490:
    // 0x227490: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x227490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x227494: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x227494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x227498: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x227498u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
    // 0x22749c: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x22749cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x2274a0: 0xa4600034  sh          $zero, 0x34($v1)
    ctx->pc = 0x2274a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x2274a4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2274A4u;
    {
        const bool branch_taken_0x2274a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2274A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2274A4u;
        // 0x2274a8: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2274a4) {
            ctx->pc = 0x2274D4u;
            goto label_2274d4;
        }
    }
    ctx->pc = 0x2274ACu;
    // 0x2274ac: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x2274acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x2274b0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2274b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2274b4: 0x24a55308  addiu       $a1, $a1, 0x5308
    ctx->pc = 0x2274b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21256));
    // 0x2274b8: 0x24660030  addiu       $a2, $v1, 0x30
    ctx->pc = 0x2274b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x2274bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2274bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2274c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2274c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2274c4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2274c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2274c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2274C8u;
    SET_GPR_U32(ctx, 31, 0x2274D0u);
    ctx->pc = 0x2274CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2274C8u;
    // 0x2274cc: 0x8c470040  lw          $a3, 0x40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2274C8u, 0x2274D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2274D0u;
label_2274d0:
    // 0x2274d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2274d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2274d4:
    // 0x2274d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2274d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2274d8: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x2274d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2274dc: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x2274dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2274e0: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x2274e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2274e4: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2274e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2274e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2274E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2274ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2274E8u;
        // 0x2274ec: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2274E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2274F0u;
}
