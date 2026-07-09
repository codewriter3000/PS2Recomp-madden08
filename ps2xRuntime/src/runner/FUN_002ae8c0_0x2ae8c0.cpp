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

// Function: FUN_002ae8c0
// Address: 0x2ae8c0 - 0x2ae9d0
void FUN_002ae8c0_0x2ae8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ae8c0_0x2ae8c0");
#endif

    switch (ctx->pc) {
        case 0x2ae90cu: goto label_2ae90c;
        case 0x2ae91cu: goto label_2ae91c;
        case 0x2ae940u: goto label_2ae940;
        case 0x2ae95cu: goto label_2ae95c;
        case 0x2ae980u: goto label_2ae980;
        case 0x2ae9acu: goto label_2ae9ac;
        default: break;
    }

    ctx->pc = 0x2ae8c0u;

    // 0x2ae8c0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2ae8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2ae8c4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ae8c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ae8c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ae8c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ae8cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ae8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2ae8d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ae8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ae8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ae8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ae8d8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2ae8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae8dc: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x2ae8dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2ae8e0: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x2AE8E0u;
    {
        const bool branch_taken_0x2ae8e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE8E0u;
        // 0x2ae8e4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae8e0) {
            ctx->pc = 0x2AE9B4u;
            goto label_2ae9b4;
        }
    }
    ctx->pc = 0x2AE8E8u;
    // 0x2ae8e8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ae8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ae8ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ae8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ae8f0: 0x24420910  addiu       $v0, $v0, 0x910
    ctx->pc = 0x2ae8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2320));
    // 0x2ae8f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ae8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ae8f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ae8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ae8fc: 0x800008  jr          $a0
    ctx->pc = 0x2AE8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AE904u: goto label_2ae904;
            case 0x2AE914u: goto label_2ae914;
            case 0x2AE924u: goto label_2ae924;
            case 0x2AE934u: goto label_2ae934;
            case 0x2AE948u: goto label_2ae948;
            case 0x2AE968u: goto label_2ae968;
            case 0x2AE988u: goto label_2ae988;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE8FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AE904u;
label_2ae904:
    // 0x2ae904: 0xc0ab6d8  jal         func_2ADB60
    ctx->pc = 0x2AE904u;
    SET_GPR_U32(ctx, 31, 0x2AE90Cu);
    ctx->pc = 0x2ADB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADB60u, 0x2AE904u, 0x2AE90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE90Cu;
label_2ae90c:
    // 0x2ae90c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2AE90Cu;
    {
        const bool branch_taken_0x2ae90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE90Cu;
        // 0x2ae910: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae90c) {
            ctx->pc = 0x2AE9C0u;
            goto label_2ae9c0;
        }
    }
    ctx->pc = 0x2AE914u;
label_2ae914:
    // 0x2ae914: 0xc0ab6da  jal         func_2ADB68
    ctx->pc = 0x2AE914u;
    SET_GPR_U32(ctx, 31, 0x2AE91Cu);
    ctx->pc = 0x2ADB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADB68u, 0x2AE914u, 0x2AE91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE91Cu;
label_2ae91c:
    // 0x2ae91c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2AE91Cu;
    {
        const bool branch_taken_0x2ae91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE91Cu;
        // 0x2ae920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae91c) {
            ctx->pc = 0x2AE9C0u;
            goto label_2ae9c0;
        }
    }
    ctx->pc = 0x2AE924u;
label_2ae924:
    // 0x2ae924: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ae924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ae928: 0x8c422f2c  lw          $v0, 0x2F2C($v0)
    ctx->pc = 0x2ae928u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F2Cu));
    // 0x2ae92c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2AE92Cu;
    {
        const bool branch_taken_0x2ae92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE92Cu;
        // 0x2ae930: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae92c) {
            ctx->pc = 0x2AE9BCu;
            goto label_2ae9bc;
        }
    }
    ctx->pc = 0x2AE934u;
label_2ae934:
    // 0x2ae934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae938: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2AE938u;
    SET_GPR_U32(ctx, 31, 0x2AE940u);
    ctx->pc = 0x2AE93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE938u;
    // 0x2ae93c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2AE938u, 0x2AE940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE940u;
label_2ae940:
    // 0x2ae940: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2AE940u;
    {
        const bool branch_taken_0x2ae940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE940u;
        // 0x2ae944: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae940) {
            ctx->pc = 0x2AE9BCu;
            goto label_2ae9bc;
        }
    }
    ctx->pc = 0x2AE948u;
label_2ae948:
    // 0x2ae948: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2ae948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2ae94c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ae94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2ae950: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2ae950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae954: 0xc0ab07c  jal         func_2AC1F0
    ctx->pc = 0x2AE954u;
    SET_GPR_U32(ctx, 31, 0x2AE95Cu);
    ctx->pc = 0x2AE958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE954u;
    // 0x2ae958: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC1F0u, 0x2AE954u, 0x2AE95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE95Cu;
label_2ae95c:
    // 0x2ae95c: 0xaf820148  sw          $v0, 0x148($gp)
    ctx->pc = 0x2ae95cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 328), GPR_U32(ctx, 2));
    // 0x2ae960: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2AE960u;
    {
        const bool branch_taken_0x2ae960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE960u;
        // 0x2ae964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae960) {
            ctx->pc = 0x2AE9BCu;
            goto label_2ae9bc;
        }
    }
    ctx->pc = 0x2AE968u;
label_2ae968:
    // 0x2ae968: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2ae968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2ae96c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2ae96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2ae970: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ae970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2ae974: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ae974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae978: 0xc0ab6dc  jal         func_2ADB70
    ctx->pc = 0x2AE978u;
    SET_GPR_U32(ctx, 31, 0x2AE980u);
    ctx->pc = 0x2AE97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE978u;
    // 0x2ae97c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ADB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADB70u, 0x2AE978u, 0x2AE980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE980u;
label_2ae980:
    // 0x2ae980: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AE980u;
    {
        const bool branch_taken_0x2ae980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE980u;
        // 0x2ae984: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae980) {
            ctx->pc = 0x2AE9C0u;
            goto label_2ae9c0;
        }
    }
    ctx->pc = 0x2AE988u;
label_2ae988:
    // 0x2ae988: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x2ae988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2ae98c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2ae98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2ae990: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2ae990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2ae994: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ae994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2ae998: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ae998u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae99c: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x2ae99cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2ae9a0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2ae9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2ae9a4: 0xc0ab750  jal         func_2ADD40
    ctx->pc = 0x2AE9A4u;
    SET_GPR_U32(ctx, 31, 0x2AE9ACu);
    ctx->pc = 0x2AE9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE9A4u;
    // 0x2ae9a8: 0x8c680008  lw          $t0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ADD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADD40u, 0x2AE9A4u, 0x2AE9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE9ACu;
label_2ae9ac:
    // 0x2ae9ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE9ACu;
    {
        const bool branch_taken_0x2ae9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE9ACu;
        // 0x2ae9b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae9ac) {
            ctx->pc = 0x2AE9BCu;
            goto label_2ae9bc;
        }
    }
    ctx->pc = 0x2AE9B4u;
label_2ae9b4:
    // 0x2ae9b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE9B4u;
    {
        const bool branch_taken_0x2ae9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE9B4u;
        // 0x2ae9b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae9b4) {
            ctx->pc = 0x2AE9C0u;
            goto label_2ae9c0;
        }
    }
    ctx->pc = 0x2AE9BCu;
label_2ae9bc:
    // 0x2ae9bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ae9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ae9c0:
    // 0x2ae9c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ae9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ae9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE9C8u;
        // 0x2ae9cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE9D0u;
}
