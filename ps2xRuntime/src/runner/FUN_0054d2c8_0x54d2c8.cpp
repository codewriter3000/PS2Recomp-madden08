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

// Function: FUN_0054d2c8
// Address: 0x54d2c8 - 0x54d360
void FUN_0054d2c8_0x54d2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054d2c8_0x54d2c8");
#endif

    switch (ctx->pc) {
        case 0x54d2ecu: goto label_54d2ec;
        case 0x54d2f4u: goto label_54d2f4;
        default: break;
    }

    ctx->pc = 0x54d2c8u;

    // 0x54d2c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x54d2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54d2cc: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x54d2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x54d2d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54d2d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x54d2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x54d2d8: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x54d2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x54d2dc: 0x2611c210  addiu       $s1, $s0, -0x3DF0
    ctx->pc = 0x54d2dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951440));
    // 0x54d2e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54d2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54d2e4: 0xc14e22e  jal         func_5388B8
    ctx->pc = 0x54D2E4u;
    SET_GPR_U32(ctx, 31, 0x54D2ECu);
    ctx->pc = 0x54D2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D2E4u;
    // 0x54d2e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5388B8u, 0x54D2E4u, 0x54D2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D2ECu;
label_54d2ec:
    // 0x54d2ec: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x54D2ECu;
    SET_GPR_U32(ctx, 31, 0x54D2F4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x54D2ECu, 0x54D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D2F4u;
label_54d2f4:
    // 0x54d2f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54D2F4u;
    {
        const bool branch_taken_0x54d2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D2F4u;
        // 0x54d2f8: 0x3c020055  lui         $v0, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d2f4) {
            ctx->pc = 0x54D30Cu;
            goto label_54d30c;
        }
    }
    ctx->pc = 0x54D2FCu;
    // 0x54d2fc: 0x3c06004b  lui         $a2, 0x4B
    ctx->pc = 0x54d2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)75 << 16));
    // 0x54d300: 0x2442d2c0  addiu       $v0, $v0, -0x2D40
    ctx->pc = 0x54d300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955712));
    // 0x54d304: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x54D304u;
    {
        const bool branch_taken_0x54d304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D304u;
        // 0x54d308: 0xae220060  sw          $v0, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d304) {
            ctx->pc = 0x54D31Cu;
            goto label_54d31c;
        }
    }
    ctx->pc = 0x54D30Cu;
label_54d30c:
    // 0x54d30c: 0x3c02004b  lui         $v0, 0x4B
    ctx->pc = 0x54d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)75 << 16));
    // 0x54d310: 0x24430d38  addiu       $v1, $v0, 0xD38
    ctx->pc = 0x54d310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3384));
    // 0x54d314: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x54d314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d318: 0xae230060  sw          $v1, 0x60($s1)
    ctx->pc = 0x54d318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 3));
label_54d31c:
    // 0x54d31c: 0x2603c210  addiu       $v1, $s0, -0x3DF0
    ctx->pc = 0x54d31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951440));
    // 0x54d320: 0x3c04004b  lui         $a0, 0x4B
    ctx->pc = 0x54d320u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)75 << 16));
    // 0x54d324: 0x3c05004b  lui         $a1, 0x4B
    ctx->pc = 0x54d324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)75 << 16));
    // 0x54d328: 0x3c02004a  lui         $v0, 0x4A
    ctx->pc = 0x54d328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)74 << 16));
    // 0x54d32c: 0x24c60d38  addiu       $a2, $a2, 0xD38
    ctx->pc = 0x54d32cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3384));
    // 0x54d330: 0x24845e40  addiu       $a0, $a0, 0x5E40
    ctx->pc = 0x54d330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24128));
    // 0x54d334: 0x24a5c810  addiu       $a1, $a1, -0x37F0
    ctx->pc = 0x54d334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952976));
    // 0x54d338: 0x244261d8  addiu       $v0, $v0, 0x61D8
    ctx->pc = 0x54d338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25048));
    // 0x54d33c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54d33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54d340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x54d340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54d344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54d344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54d348: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x54d348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x54d34c: 0xac660078  sw          $a2, 0x78($v1)
    ctx->pc = 0x54d34cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 6));
    // 0x54d350: 0xac64008c  sw          $a0, 0x8C($v1)
    ctx->pc = 0x54d350u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 4));
    // 0x54d354: 0xac650098  sw          $a1, 0x98($v1)
    ctx->pc = 0x54d354u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 152), GPR_U32(ctx, 5));
    // 0x54d358: 0x3e00008  jr          $ra
    ctx->pc = 0x54D358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D358u;
        // 0x54d35c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D360u;
}
