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

// Function: FUN_003fd970
// Address: 0x3fd970 - 0x3fda50
void FUN_003fd970_0x3fd970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fd970_0x3fd970");
#endif

    switch (ctx->pc) {
        case 0x3fd9b4u: goto label_3fd9b4;
        case 0x3fd9d0u: goto label_3fd9d0;
        case 0x3fd9e8u: goto label_3fd9e8;
        case 0x3fda00u: goto label_3fda00;
        case 0x3fda18u: goto label_3fda18;
        case 0x3fda28u: goto label_3fda28;
        default: break;
    }

    ctx->pc = 0x3fd970u;

    // 0x3fd970: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x3fd970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x3fd974: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fd974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fd978: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x3fd978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x3fd97c: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x3fd97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x3fd980: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fd980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd984: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x3fd984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x3fd988: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3fd988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd98c: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x3fd98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x3fd990: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x3fd990u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fd994: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3fd994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3fd998: 0x8e424ebc  lw          $v0, 0x4EBC($s2)
    ctx->pc = 0x3fd998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20156)));
    // 0x3fd99c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x3FD99Cu;
    {
        const bool branch_taken_0x3fd99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD99Cu;
        // 0x3fd9a0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd99c) {
            ctx->pc = 0x3FDA34u;
            goto label_3fda34;
        }
    }
    ctx->pc = 0x3FD9A4u;
    // 0x3fd9a4: 0x260401cc  addiu       $a0, $s0, 0x1CC
    ctx->pc = 0x3fd9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 460));
    // 0x3fd9a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fd9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd9ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FD9ACu;
    SET_GPR_U32(ctx, 31, 0x3FD9B4u);
    ctx->pc = 0x3FD9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD9ACu;
    // 0x3fd9b0: 0x24066570  addiu       $a2, $zero, 0x6570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FD9ACu, 0x3FD9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD9B4u;
label_3fd9b4:
    // 0x3fd9b4: 0xae404e78  sw          $zero, 0x4E78($s2)
    ctx->pc = 0x3fd9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20088), GPR_U32(ctx, 0));
    // 0x3fd9b8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fd9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fd9bc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3fd9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3fd9c0: 0x24e72880  addiu       $a3, $a3, 0x2880
    ctx->pc = 0x3fd9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10368));
    // 0x3fd9c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fd9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd9c8: 0xc0ff10e  jal         func_3FC438
    ctx->pc = 0x3FD9C8u;
    SET_GPR_U32(ctx, 31, 0x3FD9D0u);
    ctx->pc = 0x3FD9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD9C8u;
    // 0x3fd9cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC438u, 0x3FD9C8u, 0x3FD9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD9D0u;
label_3fd9d0:
    // 0x3fd9d0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fd9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fd9d4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3fd9d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd9d8: 0x24c62850  addiu       $a2, $a2, 0x2850
    ctx->pc = 0x3fd9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10320));
    // 0x3fd9dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fd9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd9e0: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FD9E0u;
    SET_GPR_U32(ctx, 31, 0x3FD9E8u);
    ctx->pc = 0x3FD9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD9E0u;
    // 0x3fd9e4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FD9E0u, 0x3FD9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD9E8u;
label_3fd9e8:
    // 0x3fd9e8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x3FD9E8u;
    {
        const bool branch_taken_0x3fd9e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD9E8u;
        // 0x3fd9ec: 0x3404ce7c  ori         $a0, $zero, 0xCE7C (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52860);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd9e8) {
            ctx->pc = 0x3FDA18u;
            goto label_3fda18;
        }
    }
    ctx->pc = 0x3FD9F0u;
    // 0x3fd9f0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3fd9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3fd9f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3fd9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd9f8: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FD9F8u;
    SET_GPR_U32(ctx, 31, 0x3FDA00u);
    ctx->pc = 0x3FD9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD9F8u;
    // 0x3fd9fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FD9F8u, 0x3FDA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDA00u;
label_3fda00:
    // 0x3fda00: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fda00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fda04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3fda04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fda08: 0x24c62810  addiu       $a2, $a2, 0x2810
    ctx->pc = 0x3fda08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
    // 0x3fda0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fda0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fda10: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FDA10u;
    SET_GPR_U32(ctx, 31, 0x3FDA18u);
    ctx->pc = 0x3FDA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDA10u;
    // 0x3fda14: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FDA10u, 0x3FDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDA18u;
label_3fda18:
    // 0x3fda18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3fda18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fda1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fda1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fda20: 0xc0fe3d6  jal         func_3F8F58
    ctx->pc = 0x3FDA20u;
    SET_GPR_U32(ctx, 31, 0x3FDA28u);
    ctx->pc = 0x3FDA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDA20u;
    // 0x3fda24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8F58u, 0x3FDA20u, 0x3FDA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDA28u;
label_3fda28:
    // 0x3fda28: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3FDA28u;
    {
        const bool branch_taken_0x3fda28 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FDA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDA28u;
        // 0x3fda2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fda28) {
            ctx->pc = 0x3FDA34u;
            goto label_3fda34;
        }
    }
    ctx->pc = 0x3FDA30u;
    // 0x3fda30: 0xae424ebc  sw          $v0, 0x4EBC($s2)
    ctx->pc = 0x3fda30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20156), GPR_U32(ctx, 2));
label_3fda34:
    // 0x3fda34: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x3fda34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3fda38: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x3fda38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3fda3c: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x3fda3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3fda40: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x3fda40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3fda44: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3fda44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3fda48: 0x3e00008  jr          $ra
    ctx->pc = 0x3FDA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FDA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDA48u;
        // 0x3fda4c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FDA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FDA50u;
}
