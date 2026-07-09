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

// Function: sub_002BD8D8
// Address: 0x2bd8d8 - 0x2bdad0
void sub_002BD8D8_0x2bd8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BD8D8_0x2bd8d8");
#endif

    switch (ctx->pc) {
        case 0x2bd92cu: goto label_2bd92c;
        case 0x2bd944u: goto label_2bd944;
        case 0x2bd974u: goto label_2bd974;
        case 0x2bd984u: goto label_2bd984;
        case 0x2bd98cu: goto label_2bd98c;
        case 0x2bd9e4u: goto label_2bd9e4;
        case 0x2bda0cu: goto label_2bda0c;
        case 0x2bda2cu: goto label_2bda2c;
        case 0x2bda88u: goto label_2bda88;
        case 0x2bdaacu: goto label_2bdaac;
        default: break;
    }

    ctx->pc = 0x2bd8d8u;

    // 0x2bd8d8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2bd8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2bd8dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bd8dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bd8e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bd8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bd8e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2bd8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2bd8e8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2bd8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bd8ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bd8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bd8f0: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x2bd8f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2bd8f4: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2BD8F4u;
    {
        const bool branch_taken_0x2bd8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD8F4u;
        // 0x2bd8f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd8f4) {
            ctx->pc = 0x2BDAB4u;
            goto label_2bdab4;
        }
    }
    ctx->pc = 0x2BD8FCu;
    // 0x2bd8fc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bd8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bd900: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bd900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bd904: 0x24424f90  addiu       $v0, $v0, 0x4F90
    ctx->pc = 0x2bd904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20368));
    // 0x2bd908: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bd908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bd90c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bd90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bd910: 0x800008  jr          $a0
    ctx->pc = 0x2BD910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BD918u: goto label_2bd918;
            case 0x2BD994u: goto label_2bd994;
            case 0x2BD9ACu: goto label_2bd9ac;
            case 0x2BD9D4u: goto label_2bd9d4;
            case 0x2BD9ECu: goto label_2bd9ec;
            case 0x2BDA14u: goto label_2bda14;
            case 0x2BDA34u: goto label_2bda34;
            case 0x2BDA58u: goto label_2bda58;
            case 0x2BDA70u: goto label_2bda70;
            case 0x2BDAB4u: goto label_2bdab4;
            case 0x2BDAB8u: goto label_2bdab8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD910u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BD918u;
label_2bd918:
    // 0x2bd918: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2bd918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2bd91c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bd91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd920: 0x34847d30  ori         $a0, $a0, 0x7D30
    ctx->pc = 0x2bd920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32048);
    // 0x2bd924: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2BD924u;
    SET_GPR_U32(ctx, 31, 0x2BD92Cu);
    ctx->pc = 0x2BD928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD924u;
    // 0x2bd928: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2BD924u, 0x2BD92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD92Cu;
label_2bd92c:
    // 0x2bd92c: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x2bd92cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x2bd930: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bd930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bd934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd938: 0x34c67d30  ori         $a2, $a2, 0x7D30
    ctx->pc = 0x2bd938u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32048);
    // 0x2bd93c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2BD93Cu;
    SET_GPR_U32(ctx, 31, 0x2BD944u);
    ctx->pc = 0x2BD940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD93Cu;
    // 0x2bd940: 0xaf8203e0  sw          $v0, 0x3E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 992), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2BD93Cu, 0x2BD944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD944u;
label_2bd944:
    // 0x2bd944: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bd944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd948: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bd948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bd94c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bd94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bd950: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2bd950u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2bd954: 0xac623038  sw          $v0, 0x3038($v1)
    ctx->pc = 0x2bd954u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12344), GPR_U32(ctx, 2));
    // 0x2bd958: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2bd958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bd95c: 0xac603030  sw          $zero, 0x3030($v1)
    ctx->pc = 0x2bd95cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12336), GPR_U32(ctx, 0));
    // 0x2bd960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bd960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bd964: 0xa4603034  sh          $zero, 0x3034($v1)
    ctx->pc = 0x2bd964u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12340), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bd968: 0xac60303c  sw          $zero, 0x303C($v1)
    ctx->pc = 0x2bd968u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12348), GPR_U32(ctx, 0));
    // 0x2bd96c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2BD96Cu;
    SET_GPR_U32(ctx, 31, 0x2BD974u);
    ctx->pc = 0x2BD970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD96Cu;
    // 0x2bd970: 0xa0827d2d  sb          $v0, 0x7D2D($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 32045), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2BD96Cu, 0x2BD974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD974u;
label_2bd974:
    // 0x2bd974: 0x3c054253  lui         $a1, 0x4253
    ctx->pc = 0x2bd974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16979 << 16));
    // 0x2bd978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bd978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd97c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2BD97Cu;
    SET_GPR_U32(ctx, 31, 0x2BD984u);
    ctx->pc = 0x2BD980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD97Cu;
    // 0x2bd980: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2BD97Cu, 0x2BD984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD984u;
label_2bd984:
    // 0x2bd984: 0xc0af4de  jal         func_2BD378
    ctx->pc = 0x2BD984u;
    SET_GPR_U32(ctx, 31, 0x2BD98Cu);
    ctx->pc = 0x2BD378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD378u, 0x2BD984u, 0x2BD98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD98Cu;
label_2bd98c:
    // 0x2bd98c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2BD98Cu;
    {
        const bool branch_taken_0x2bd98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD98Cu;
        // 0x2bd990: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd98c) {
            ctx->pc = 0x2BDABCu;
            goto label_2bdabc;
        }
    }
    ctx->pc = 0x2BD994u;
label_2bd994:
    // 0x2bd994: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd998: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bd998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bd99c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bd99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bd9a0: 0x8c447bd4  lw          $a0, 0x7BD4($v0)
    ctx->pc = 0x2bd9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31700)));
    // 0x2bd9a4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2BD9A4u;
    {
        const bool branch_taken_0x2bd9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD9A4u;
        // 0x2bd9a8: 0xace40000  sw          $a0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd9a4) {
            ctx->pc = 0x2BDAB8u;
            goto label_2bdab8;
        }
    }
    ctx->pc = 0x2BD9ACu;
label_2bd9ac:
    // 0x2bd9ac: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd9b0: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2bd9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2bd9b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bd9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bd9b8: 0x8c437bd8  lw          $v1, 0x7BD8($v0)
    ctx->pc = 0x2bd9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31704)));
    // 0x2bd9bc: 0x2c63001e  sltiu       $v1, $v1, 0x1E
    ctx->pc = 0x2bd9bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x2bd9c0: 0x5460003d  bnel        $v1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x2BD9C0u;
    {
        const bool branch_taken_0x2bd9c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd9c0) {
            ctx->pc = 0x2BD9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD9C0u;
            // 0x2bd9c4: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDAB8u;
            goto label_2bdab8;
        }
    }
    ctx->pc = 0x2BD9C8u;
    // 0x2bd9c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bd9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bd9cc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2BD9CCu;
    {
        const bool branch_taken_0x2bd9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD9CCu;
        // 0x2bd9d0: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd9cc) {
            ctx->pc = 0x2BDAB8u;
            goto label_2bdab8;
        }
    }
    ctx->pc = 0x2BD9D4u;
label_2bd9d4:
    // 0x2bd9d4: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x2bd9d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bd9d8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2bd9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2bd9dc: 0xc0af5d8  jal         func_2BD760
    ctx->pc = 0x2BD9DCu;
    SET_GPR_U32(ctx, 31, 0x2BD9E4u);
    ctx->pc = 0x2BD9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD9DCu;
    // 0x2bd9e0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD760u, 0x2BD9DCu, 0x2BD9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD9E4u;
label_2bd9e4:
    // 0x2bd9e4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2BD9E4u;
    {
        const bool branch_taken_0x2bd9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD9E4u;
        // 0x2bd9e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd9e4) {
            ctx->pc = 0x2BDABCu;
            goto label_2bdabc;
        }
    }
    ctx->pc = 0x2BD9ECu;
label_2bd9ec:
    // 0x2bd9ec: 0x90a40004  lbu         $a0, 0x4($a1)
    ctx->pc = 0x2bd9ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2bd9f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bd9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bd9f4: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bd9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd9f8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2bd9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2bd9fc: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x2bd9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bda00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bda00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bda04: 0xc0af4de  jal         func_2BD378
    ctx->pc = 0x2BDA04u;
    SET_GPR_U32(ctx, 31, 0x2BDA0Cu);
    ctx->pc = 0x2BDA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDA04u;
    // 0x2bda08: 0xa0627d2d  sb          $v0, 0x7D2D($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 32045), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD378u, 0x2BDA04u, 0x2BDA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDA0Cu;
label_2bda0c:
    // 0x2bda0c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2BDA0Cu;
    {
        const bool branch_taken_0x2bda0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDA0Cu;
        // 0x2bda10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bda0c) {
            ctx->pc = 0x2BDABCu;
            goto label_2bdabc;
        }
    }
    ctx->pc = 0x2BDA14u;
label_2bda14:
    // 0x2bda14: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2bda14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2bda18: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x2bda18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bda1c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2bda1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bda20: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2bda20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2bda24: 0xc0af414  jal         func_2BD050
    ctx->pc = 0x2BDA24u;
    SET_GPR_U32(ctx, 31, 0x2BDA2Cu);
    ctx->pc = 0x2BDA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDA24u;
    // 0x2bda28: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD050u, 0x2BDA24u, 0x2BDA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDA2Cu;
label_2bda2c:
    // 0x2bda2c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2BDA2Cu;
    {
        const bool branch_taken_0x2bda2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDA2Cu;
        // 0x2bda30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bda2c) {
            ctx->pc = 0x2BDABCu;
            goto label_2bdabc;
        }
    }
    ctx->pc = 0x2BDA34u;
label_2bda34:
    // 0x2bda34: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bda34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bda38: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2bda38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2bda3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bda3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bda40: 0xa0407d2e  sb          $zero, 0x7D2E($v0)
    ctx->pc = 0x2bda40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32046), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bda44: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bda44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bda48: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x2bda48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bda4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bda4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bda50: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2BDA50u;
    {
        const bool branch_taken_0x2bda50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDA50u;
        // 0x2bda54: 0xa0627bf1  sb          $v0, 0x7BF1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 31729), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bda50) {
            ctx->pc = 0x2BDAB8u;
            goto label_2bdab8;
        }
    }
    ctx->pc = 0x2BDA58u;
label_2bda58:
    // 0x2bda58: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bda58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bda5c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bda5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bda60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bda60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bda64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bda64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bda68: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BDA68u;
    {
        const bool branch_taken_0x2bda68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDA68u;
        // 0x2bda6c: 0xa0447d2e  sb          $a0, 0x7D2E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 32046), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bda68) {
            ctx->pc = 0x2BDAB8u;
            goto label_2bdab8;
        }
    }
    ctx->pc = 0x2BDA70u;
label_2bda70:
    // 0x2bda70: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bda70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bda74: 0x8c823030  lw          $v0, 0x3030($a0)
    ctx->pc = 0x2bda74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12336)));
    // 0x2bda78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BDA78u;
    {
        const bool branch_taken_0x2bda78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDA78u;
        // 0x2bda7c: 0x8f8303e0  lw          $v1, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bda78) {
            ctx->pc = 0x2BDA8Cu;
            goto label_2bda8c;
        }
    }
    ctx->pc = 0x2BDA80u;
    // 0x2bda80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BDA80u;
    SET_GPR_U32(ctx, 31, 0x2BDA88u);
    ctx->pc = 0x2BDA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDA80u;
    // 0x2bda84: 0x24843030  addiu       $a0, $a0, 0x3030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BDA80u, 0x2BDA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDA88u;
label_2bda88:
    // 0x2bda88: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bda88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bda8c:
    // 0x2bda8c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bda8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bda90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bda90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bda94: 0xac623038  sw          $v0, 0x3038($v1)
    ctx->pc = 0x2bda94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12344), GPR_U32(ctx, 2));
    // 0x2bda98: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2bda98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bda9c: 0xac603030  sw          $zero, 0x3030($v1)
    ctx->pc = 0x2bda9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12336), GPR_U32(ctx, 0));
    // 0x2bdaa0: 0xa4603034  sh          $zero, 0x3034($v1)
    ctx->pc = 0x2bdaa0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12340), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bdaa4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2BDAA4u;
    SET_GPR_U32(ctx, 31, 0x2BDAACu);
    ctx->pc = 0x2BDAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDAA4u;
    // 0x2bdaa8: 0xac60303c  sw          $zero, 0x303C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12348), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2BDAA4u, 0x2BDAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDAACu;
label_2bdaac:
    // 0x2bdaac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BDAACu;
    {
        const bool branch_taken_0x2bdaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDAACu;
        // 0x2bdab0: 0xaf8003e0  sw          $zero, 0x3E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 992), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdaac) {
            ctx->pc = 0x2BDAB8u;
            goto label_2bdab8;
        }
    }
    ctx->pc = 0x2BDAB4u;
label_2bdab4:
    // 0x2bdab4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bdab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bdab8:
    // 0x2bdab8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2bdab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2bdabc:
    // 0x2bdabc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bdabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bdac0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2bdac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bdac4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDAC4u;
        // 0x2bdac8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDACCu;
    // 0x2bdacc: 0x0  nop
    ctx->pc = 0x2bdaccu;
    // NOP
}
