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

// Function: sub_0025F308
// Address: 0x25f308 - 0x25f3b8
void sub_0025F308_0x25f308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F308_0x25f308");
#endif

    switch (ctx->pc) {
        case 0x25f36cu: goto label_25f36c;
        case 0x25f37cu: goto label_25f37c;
        case 0x25f39cu: goto label_25f39c;
        default: break;
    }

    ctx->pc = 0x25f308u;

    // 0x25f308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25f308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25f30c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25f310: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25f310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25f314: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x25f314u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25f318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25f31c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25f31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x25f320: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x25F320u;
    {
        const bool branch_taken_0x25f320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F320u;
        // 0x25f324: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f320) {
            ctx->pc = 0x25F374u;
            goto label_25f374;
        }
    }
    ctx->pc = 0x25F328u;
    // 0x25f328: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x25f328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x25f32c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25F32Cu;
    {
        const bool branch_taken_0x25f32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f32c) {
            ctx->pc = 0x25F34Cu;
            goto label_25f34c;
        }
    }
    ctx->pc = 0x25F334u;
    // 0x25f334: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25f334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25f338: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x25f338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x25f33c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25F33Cu;
    {
        const bool branch_taken_0x25f33c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F33Cu;
        // 0x25f340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f33c) {
            ctx->pc = 0x25F364u;
            goto label_25f364;
        }
    }
    ctx->pc = 0x25F344u;
    // 0x25f344: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25F344u;
    {
        const bool branch_taken_0x25f344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F344u;
        // 0x25f348: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f344) {
            ctx->pc = 0x25F3A8u;
            goto label_25f3a8;
        }
    }
    ctx->pc = 0x25F34Cu;
label_25f34c:
    // 0x25f34c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25f350: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x25f350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x25f354: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x25F354u;
    {
        const bool branch_taken_0x25f354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F354u;
        // 0x25f358: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f354) {
            ctx->pc = 0x25F384u;
            goto label_25f384;
        }
    }
    ctx->pc = 0x25F35Cu;
    // 0x25f35c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x25F35Cu;
    {
        const bool branch_taken_0x25f35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F35Cu;
        // 0x25f360: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f35c) {
            ctx->pc = 0x25F3A8u;
            goto label_25f3a8;
        }
    }
    ctx->pc = 0x25F364u;
label_25f364:
    // 0x25f364: 0xc097c42  jal         func_25F108
    ctx->pc = 0x25F364u;
    SET_GPR_U32(ctx, 31, 0x25F36Cu);
    ctx->pc = 0x25F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F108u, 0x25F364u, 0x25F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F36Cu;
label_25f36c:
    // 0x25f36c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25F36Cu;
    {
        const bool branch_taken_0x25f36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F36Cu;
        // 0x25f370: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f36c) {
            ctx->pc = 0x25F3A4u;
            goto label_25f3a4;
        }
    }
    ctx->pc = 0x25F374u;
label_25f374:
    // 0x25f374: 0xc097c52  jal         func_25F148
    ctx->pc = 0x25F374u;
    SET_GPR_U32(ctx, 31, 0x25F37Cu);
    ctx->pc = 0x25F148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F148u, 0x25F374u, 0x25F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F37Cu;
label_25f37c:
    // 0x25f37c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25F37Cu;
    {
        const bool branch_taken_0x25f37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F37Cu;
        // 0x25f380: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f37c) {
            ctx->pc = 0x25F3A4u;
            goto label_25f3a4;
        }
    }
    ctx->pc = 0x25F384u;
label_25f384:
    // 0x25f384: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x25f384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25f388: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x25f388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x25f38c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x25f38cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25f390: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25f390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25f394: 0xc097c5e  jal         func_25F178
    ctx->pc = 0x25F394u;
    SET_GPR_U32(ctx, 31, 0x25F39Cu);
    ctx->pc = 0x25F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F394u;
    // 0x25f398: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F178u, 0x25F394u, 0x25F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F39Cu;
label_25f39c:
    // 0x25f39c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x25f39cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x25f3a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25f3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25f3a4:
    // 0x25f3a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25f3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25f3a8:
    // 0x25f3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x25F3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3ACu;
        // 0x25f3b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F3B4u;
    // 0x25f3b4: 0x0  nop
    ctx->pc = 0x25f3b4u;
    // NOP
}
