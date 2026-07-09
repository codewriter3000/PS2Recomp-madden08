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

// Function: FUN_0043a448
// Address: 0x43a448 - 0x43a500
void FUN_0043a448_0x43a448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043a448_0x43a448");
#endif

    switch (ctx->pc) {
        case 0x43a4b0u: goto label_43a4b0;
        case 0x43a4d8u: goto label_43a4d8;
        case 0x43a4e8u: goto label_43a4e8;
        default: break;
    }

    ctx->pc = 0x43a448u;

    // 0x43a448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43a448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43a44c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a450: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43a450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43a454: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43a454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43a458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a45c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43A45Cu;
    {
        const bool branch_taken_0x43a45c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A45Cu;
        // 0x43a460: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a45c) {
            ctx->pc = 0x43A4A0u;
            goto label_43a4a0;
        }
    }
    ctx->pc = 0x43A464u;
    // 0x43a464: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43a464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43a468: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A468u;
    {
        const bool branch_taken_0x43a468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43a468) {
            ctx->pc = 0x43A488u;
            goto label_43a488;
        }
    }
    ctx->pc = 0x43A470u;
    // 0x43a470: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a474: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43a474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43a478: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x43A478u;
    {
        const bool branch_taken_0x43a478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A478u;
        // 0x43a47c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a478) {
            ctx->pc = 0x43A4B8u;
            goto label_43a4b8;
        }
    }
    ctx->pc = 0x43A480u;
    // 0x43a480: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x43A480u;
    {
        const bool branch_taken_0x43a480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A480u;
        // 0x43a484: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a480) {
            ctx->pc = 0x43A4F4u;
            goto label_43a4f4;
        }
    }
    ctx->pc = 0x43A488u;
label_43a488:
    // 0x43a488: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a48c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43a48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43a490: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x43A490u;
    {
        const bool branch_taken_0x43a490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A490u;
        // 0x43a494: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a490) {
            ctx->pc = 0x43A4E0u;
            goto label_43a4e0;
        }
    }
    ctx->pc = 0x43A498u;
    // 0x43a498: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x43A498u;
    {
        const bool branch_taken_0x43a498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A498u;
        // 0x43a49c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a498) {
            ctx->pc = 0x43A4F4u;
            goto label_43a4f4;
        }
    }
    ctx->pc = 0x43A4A0u;
label_43a4a0:
    // 0x43a4a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x43a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43a4a4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x43a4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43a4a8: 0xc10e85c  jal         func_43A170
    ctx->pc = 0x43A4A8u;
    SET_GPR_U32(ctx, 31, 0x43A4B0u);
    ctx->pc = 0x43A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A4A8u;
    // 0x43a4ac: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A170u, 0x43A4A8u, 0x43A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A4B0u;
label_43a4b0:
    // 0x43a4b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43A4B0u;
    {
        const bool branch_taken_0x43a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A4B0u;
        // 0x43a4b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a4b0) {
            ctx->pc = 0x43A4ECu;
            goto label_43a4ec;
        }
    }
    ctx->pc = 0x43A4B8u;
label_43a4b8:
    // 0x43a4b8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x43a4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43a4bc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x43a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x43a4c0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x43a4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43a4c4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43a4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43a4c8: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x43a4c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43a4cc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x43a4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43a4d0: 0xc10e940  jal         func_43A500
    ctx->pc = 0x43A4D0u;
    SET_GPR_U32(ctx, 31, 0x43A4D8u);
    ctx->pc = 0x43A4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A4D0u;
    // 0x43a4d4: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A500u, 0x43A4D0u, 0x43A4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A4D8u;
label_43a4d8:
    // 0x43a4d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43A4D8u;
    {
        const bool branch_taken_0x43a4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A4D8u;
        // 0x43a4dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a4d8) {
            ctx->pc = 0x43A4ECu;
            goto label_43a4ec;
        }
    }
    ctx->pc = 0x43A4E0u;
label_43a4e0:
    // 0x43a4e0: 0xc104126  jal         func_410498
    ctx->pc = 0x43A4E0u;
    SET_GPR_U32(ctx, 31, 0x43A4E8u);
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x43A4E0u, 0x43A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A4E8u;
label_43a4e8:
    // 0x43a4e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x43a4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_43a4ec:
    // 0x43a4ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43a4f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43a4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43a4f4:
    // 0x43a4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x43A4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A4F8u;
        // 0x43a4fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A500u;
}
