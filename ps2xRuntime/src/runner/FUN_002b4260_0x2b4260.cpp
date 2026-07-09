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

// Function: FUN_002b4260
// Address: 0x2b4260 - 0x2b43e0
void FUN_002b4260_0x2b4260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b4260_0x2b4260");
#endif

    switch (ctx->pc) {
        case 0x2b42bcu: goto label_2b42bc;
        case 0x2b42d8u: goto label_2b42d8;
        case 0x2b42e8u: goto label_2b42e8;
        case 0x2b42f8u: goto label_2b42f8;
        case 0x2b431cu: goto label_2b431c;
        case 0x2b4330u: goto label_2b4330;
        case 0x2b4348u: goto label_2b4348;
        case 0x2b435cu: goto label_2b435c;
        case 0x2b4370u: goto label_2b4370;
        case 0x2b4384u: goto label_2b4384;
        case 0x2b43a8u: goto label_2b43a8;
        case 0x2b43b8u: goto label_2b43b8;
        default: break;
    }

    ctx->pc = 0x2b4260u;

    // 0x2b4260: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b4260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b4264: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b4264u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b4268: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b4268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b426c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b426cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b4270: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b4270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b4274: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b4274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b4278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b4278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b427c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b427cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4280: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x2b4280u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2b4284: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x2B4284u;
    {
        const bool branch_taken_0x2b4284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4284u;
        // 0x2b4288: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4284) {
            ctx->pc = 0x2B43C0u;
            goto label_2b43c0;
        }
    }
    ctx->pc = 0x2B428Cu;
    // 0x2b428c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b428cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b4290: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b4290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b4294: 0x244225b0  addiu       $v0, $v0, 0x25B0
    ctx->pc = 0x2b4294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9648));
    // 0x2b4298: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b429c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b429cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b42a0: 0x800008  jr          $a0
    ctx->pc = 0x2B42A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B42A8u: goto label_2b42a8;
            case 0x2B42B4u: goto label_2b42b4;
            case 0x2B42C4u: goto label_2b42c4;
            case 0x2B42E0u: goto label_2b42e0;
            case 0x2B42F0u: goto label_2b42f0;
            case 0x2B4300u: goto label_2b4300;
            case 0x2B4324u: goto label_2b4324;
            case 0x2B4350u: goto label_2b4350;
            case 0x2B4378u: goto label_2b4378;
            case 0x2B43B0u: goto label_2b43b0;
            case 0x2B43C8u: goto label_2b43c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B42A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B42A8u;
label_2b42a8:
    // 0x2b42a8: 0x8f820260  lw          $v0, 0x260($gp)
    ctx->pc = 0x2b42a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 608)));
    // 0x2b42ac: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2B42ACu;
    {
        const bool branch_taken_0x2b42ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B42ACu;
        // 0x2b42b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b42ac) {
            ctx->pc = 0x2B43C8u;
            goto label_2b43c8;
        }
    }
    ctx->pc = 0x2B42B4u;
label_2b42b4:
    // 0x2b42b4: 0xc0ac944  jal         func_2B2510
    ctx->pc = 0x2B42B4u;
    SET_GPR_U32(ctx, 31, 0x2B42BCu);
    ctx->pc = 0x2B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2510u, 0x2B42B4u, 0x2B42BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B42BCu;
label_2b42bc:
    // 0x2b42bc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2B42BCu;
    {
        const bool branch_taken_0x2b42bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B42BCu;
        // 0x2b42c0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b42bc) {
            ctx->pc = 0x2B43C8u;
            goto label_2b43c8;
        }
    }
    ctx->pc = 0x2B42C4u;
label_2b42c4:
    // 0x2b42c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2b42c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2b42c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2b42c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b42cc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b42ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b42d0: 0xc0aca26  jal         func_2B2898
    ctx->pc = 0x2B42D0u;
    SET_GPR_U32(ctx, 31, 0x2B42D8u);
    ctx->pc = 0x2B42D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B42D0u;
    // 0x2b42d4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2898u, 0x2B42D0u, 0x2B42D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B42D8u;
label_2b42d8:
    // 0x2b42d8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2B42D8u;
    {
        const bool branch_taken_0x2b42d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B42DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B42D8u;
        // 0x2b42dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b42d8) {
            ctx->pc = 0x2B43CCu;
            goto label_2b43cc;
        }
    }
    ctx->pc = 0x2B42E0u;
label_2b42e0:
    // 0x2b42e0: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B42E0u;
    SET_GPR_U32(ctx, 31, 0x2B42E8u);
    ctx->pc = 0x2B42E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B42E0u;
    // 0x2b42e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B42E0u, 0x2B42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B42E8u;
label_2b42e8:
    // 0x2b42e8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B42E8u;
    {
        const bool branch_taken_0x2b42e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B42ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B42E8u;
        // 0x2b42ec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b42e8) {
            ctx->pc = 0x2B43C8u;
            goto label_2b43c8;
        }
    }
    ctx->pc = 0x2B42F0u;
label_2b42f0:
    // 0x2b42f0: 0xc0aca18  jal         func_2B2860
    ctx->pc = 0x2B42F0u;
    SET_GPR_U32(ctx, 31, 0x2B42F8u);
    ctx->pc = 0x2B42F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B42F0u;
    // 0x2b42f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2860u, 0x2B42F0u, 0x2B42F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B42F8u;
label_2b42f8:
    // 0x2b42f8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2B42F8u;
    {
        const bool branch_taken_0x2b42f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B42F8u;
        // 0x2b42fc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b42f8) {
            ctx->pc = 0x2B43C8u;
            goto label_2b43c8;
        }
    }
    ctx->pc = 0x2B4300u;
label_2b4300:
    // 0x2b4300: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2b4300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2b4304: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b4304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4308: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2b4308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2b430c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b430cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b4310: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2b4310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b4314: 0xc0aca60  jal         func_2B2980
    ctx->pc = 0x2B4314u;
    SET_GPR_U32(ctx, 31, 0x2B431Cu);
    ctx->pc = 0x2B4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4314u;
    // 0x2b4318: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2980u, 0x2B4314u, 0x2B431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B431Cu;
label_2b431c:
    // 0x2b431c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2B431Cu;
    {
        const bool branch_taken_0x2b431c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B431Cu;
        // 0x2b4320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b431c) {
            ctx->pc = 0x2B43CCu;
            goto label_2b43cc;
        }
    }
    ctx->pc = 0x2B4324u;
label_2b4324:
    // 0x2b4324: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2b4324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b4328: 0xc0acdaa  jal         func_2B36A8
    ctx->pc = 0x2B4328u;
    SET_GPR_U32(ctx, 31, 0x2B4330u);
    ctx->pc = 0x2B432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4328u;
    // 0x2b432c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B36A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B36A8u, 0x2B4328u, 0x2B4330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4330u;
label_2b4330:
    // 0x2b4330: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x2b4330u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b4334: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b4334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4338: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2b4338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b433c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b433cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4340: 0xc0acc2e  jal         func_2B30B8
    ctx->pc = 0x2B4340u;
    SET_GPR_U32(ctx, 31, 0x2B4348u);
    ctx->pc = 0x2B4344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4340u;
    // 0x2b4344: 0x8e070008  lw          $a3, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B30B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B30B8u, 0x2B4340u, 0x2B4348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4348u;
label_2b4348:
    // 0x2b4348: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2B4348u;
    {
        const bool branch_taken_0x2b4348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4348u;
        // 0x2b434c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4348) {
            ctx->pc = 0x2B43C8u;
            goto label_2b43c8;
        }
    }
    ctx->pc = 0x2B4350u;
label_2b4350:
    // 0x2b4350: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2b4350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b4354: 0xc0acdaa  jal         func_2B36A8
    ctx->pc = 0x2B4354u;
    SET_GPR_U32(ctx, 31, 0x2B435Cu);
    ctx->pc = 0x2B4358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4354u;
    // 0x2b4358: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B36A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B36A8u, 0x2B4354u, 0x2B435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B435Cu;
label_2b435c:
    // 0x2b435c: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x2b435cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2b4360: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b4360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4364: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2b4364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b4368: 0xc0accb0  jal         func_2B32C0
    ctx->pc = 0x2B4368u;
    SET_GPR_U32(ctx, 31, 0x2B4370u);
    ctx->pc = 0x2B436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4368u;
    // 0x2b436c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B32C0u, 0x2B4368u, 0x2B4370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4370u;
label_2b4370:
    // 0x2b4370: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2B4370u;
    {
        const bool branch_taken_0x2b4370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4370u;
        // 0x2b4374: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4370) {
            ctx->pc = 0x2B43CCu;
            goto label_2b43cc;
        }
    }
    ctx->pc = 0x2B4378u;
label_2b4378:
    // 0x2b4378: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2b4378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b437c: 0xc0acdaa  jal         func_2B36A8
    ctx->pc = 0x2B437Cu;
    SET_GPR_U32(ctx, 31, 0x2B4384u);
    ctx->pc = 0x2B4380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B437Cu;
    // 0x2b4380: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B36A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B36A8u, 0x2B437Cu, 0x2B4384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4384u;
label_2b4384:
    // 0x2b4384: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2b4384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2b4388: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b4388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b438c: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x2b438cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b4390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4394: 0x8c6a0004  lw          $t2, 0x4($v1)
    ctx->pc = 0x2b4394u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2b4398: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2b4398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b439c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2b439cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2b43a0: 0xc0accca  jal         func_2B3328
    ctx->pc = 0x2B43A0u;
    SET_GPR_U32(ctx, 31, 0x2B43A8u);
    ctx->pc = 0x2B43A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B43A0u;
    // 0x2b43a4: 0x8c690008  lw          $t1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3328u, 0x2B43A0u, 0x2B43A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B43A8u;
label_2b43a8:
    // 0x2b43a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B43A8u;
    {
        const bool branch_taken_0x2b43a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B43A8u;
        // 0x2b43ac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b43a8) {
            ctx->pc = 0x2B43C8u;
            goto label_2b43c8;
        }
    }
    ctx->pc = 0x2B43B0u;
label_2b43b0:
    // 0x2b43b0: 0xc0acd82  jal         func_2B3608
    ctx->pc = 0x2B43B0u;
    SET_GPR_U32(ctx, 31, 0x2B43B8u);
    ctx->pc = 0x2B43B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B43B0u;
    // 0x2b43b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3608u, 0x2B43B0u, 0x2B43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B43B8u;
label_2b43b8:
    // 0x2b43b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B43B8u;
    {
        const bool branch_taken_0x2b43b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B43B8u;
        // 0x2b43bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b43b8) {
            ctx->pc = 0x2B43C8u;
            goto label_2b43c8;
        }
    }
    ctx->pc = 0x2B43C0u;
label_2b43c0:
    // 0x2b43c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B43C0u;
    {
        const bool branch_taken_0x2b43c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B43C0u;
        // 0x2b43c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b43c0) {
            ctx->pc = 0x2B43CCu;
            goto label_2b43cc;
        }
    }
    ctx->pc = 0x2B43C8u;
label_2b43c8:
    // 0x2b43c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b43c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b43cc:
    // 0x2b43cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b43ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b43d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b43d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b43d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b43d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b43d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B43D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B43DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B43D8u;
        // 0x2b43dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B43D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B43E0u;
}
