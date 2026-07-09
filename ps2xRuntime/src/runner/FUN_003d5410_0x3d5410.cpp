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

// Function: FUN_003d5410
// Address: 0x3d5410 - 0x3d54c0
void FUN_003d5410_0x3d5410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d5410_0x3d5410");
#endif

    switch (ctx->pc) {
        case 0x3d5478u: goto label_3d5478;
        case 0x3d54a8u: goto label_3d54a8;
        default: break;
    }

    ctx->pc = 0x3d5410u;

    // 0x3d5410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d5410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d5414: 0x3c026f66  lui         $v0, 0x6F66
    ctx->pc = 0x3d5414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28518 << 16));
    // 0x3d5418: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d5418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d541c: 0x3442666c  ori         $v0, $v0, 0x666C
    ctx->pc = 0x3d541cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26220);
    // 0x3d5420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d5420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d5424: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d5424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d5428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d542c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3d542cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3d5430: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3D5430u;
    {
        const bool branch_taken_0x3d5430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5430u;
        // 0x3d5434: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5430) {
            ctx->pc = 0x3D54ACu;
            goto label_3d54ac;
        }
    }
    ctx->pc = 0x3D5438u;
    // 0x3d5438: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x3d5438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3d543c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D543Cu;
    {
        const bool branch_taken_0x3d543c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D543Cu;
        // 0x3d5440: 0x2221823  subu        $v1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d543c) {
            ctx->pc = 0x3D5458u;
            goto label_3d5458;
        }
    }
    ctx->pc = 0x3D5444u;
    // 0x3d5444: 0x28621389  slti        $v0, $v1, 0x1389
    ctx->pc = 0x3d5444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5001) ? 1 : 0);
    // 0x3d5448: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D5448u;
    {
        const bool branch_taken_0x3d5448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5448u;
        // 0x3d544c: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5448) {
            ctx->pc = 0x3D545Cu;
            goto label_3d545c;
        }
    }
    ctx->pc = 0x3D5450u;
    // 0x3d5450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d5450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d5454: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3d5454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3d5458:
    // 0x3d5458: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3d5458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3d545c:
    // 0x3d545c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x3d545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3d5460: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D5460u;
    {
        const bool branch_taken_0x3d5460 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3d5460) {
            ctx->pc = 0x3D5464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D5460u;
            // 0x3d5464: 0x8e021f00  lw          $v0, 0x1F00($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D547Cu;
            goto label_3d547c;
        }
    }
    ctx->pc = 0x3D5468u;
    // 0x3d5468: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3d5468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3d546c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d546cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5470: 0xc0f56b8  jal         func_3D5AE0
    ctx->pc = 0x3D5470u;
    SET_GPR_U32(ctx, 31, 0x3D5478u);
    ctx->pc = 0x3D5474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5470u;
    // 0x3d5474: 0x34a56d65  ori         $a1, $a1, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x3D5470u, 0x3D5478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5478u;
label_3d5478:
    // 0x3d5478: 0x8e021f00  lw          $v0, 0x1F00($s0)
    ctx->pc = 0x3d5478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
label_3d547c:
    // 0x3d547c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3D547Cu;
    {
        const bool branch_taken_0x3d547c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d547c) {
            ctx->pc = 0x3D5480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D547Cu;
            // 0x3d5480: 0xae110020  sw          $s1, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D54ACu;
            goto label_3d54ac;
        }
    }
    ctx->pc = 0x3D5484u;
    // 0x3d5484: 0x8e021c08  lw          $v0, 0x1C08($s0)
    ctx->pc = 0x3d5484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7176)));
    // 0x3d5488: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x3d5488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x3d548c: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x3d548cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3d5490: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x3d5490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3d5494: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D5494u;
    {
        const bool branch_taken_0x3d5494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5494u;
        // 0x3d5498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5494) {
            ctx->pc = 0x3D54A8u;
            goto label_3d54a8;
        }
    }
    ctx->pc = 0x3D549Cu;
    // 0x3d549c: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3d549cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3d54a0: 0xc0f56b8  jal         func_3D5AE0
    ctx->pc = 0x3D54A0u;
    SET_GPR_U32(ctx, 31, 0x3D54A8u);
    ctx->pc = 0x3D54A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D54A0u;
    // 0x3d54a4: 0x34a56d65  ori         $a1, $a1, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x3D54A0u, 0x3D54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D54A8u;
label_3d54a8:
    // 0x3d54a8: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3d54a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_3d54ac:
    // 0x3d54ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d54acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d54b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d54b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d54b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d54b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d54b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D54B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D54BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D54B8u;
        // 0x3d54bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D54B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D54C0u;
}
