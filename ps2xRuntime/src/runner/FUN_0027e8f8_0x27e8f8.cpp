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

// Function: FUN_0027e8f8
// Address: 0x27e8f8 - 0x27e9f8
void FUN_0027e8f8_0x27e8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e8f8_0x27e8f8");
#endif

    switch (ctx->pc) {
        case 0x27e984u: goto label_27e984;
        case 0x27e9a0u: goto label_27e9a0;
        case 0x27e9b8u: goto label_27e9b8;
        case 0x27e9d4u: goto label_27e9d4;
        case 0x27e9e8u: goto label_27e9e8;
        default: break;
    }

    ctx->pc = 0x27e8f8u;

    // 0x27e8f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27e8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27e8fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27e900: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27e900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27e904: 0x8c435690  lw          $v1, 0x5690($v0)
    ctx->pc = 0x27e904u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885690u));
    // 0x27e908: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x27e908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e90c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27e90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27e910: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x27e910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x27e914: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x27E914u;
    {
        const bool branch_taken_0x27e914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E914u;
        // 0x27e918: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e914) {
            ctx->pc = 0x27E9E8u;
            goto label_27e9e8;
        }
    }
    ctx->pc = 0x27E91Cu;
    // 0x27e91c: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x27e91cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x27e920: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x27E920u;
    {
        const bool branch_taken_0x27e920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E920u;
        // 0x27e924: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e920) {
            ctx->pc = 0x27E9E8u;
            goto label_27e9e8;
        }
    }
    ctx->pc = 0x27E928u;
    // 0x27e928: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27e928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27e92c: 0x24422590  addiu       $v0, $v0, 0x2590
    ctx->pc = 0x27e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9616));
    // 0x27e930: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27e930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27e934: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27e934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27e938: 0x800008  jr          $a0
    ctx->pc = 0x27E938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27E940u: goto label_27e940;
            case 0x27E948u: goto label_27e948;
            case 0x27E950u: goto label_27e950;
            case 0x27E958u: goto label_27e958;
            case 0x27E960u: goto label_27e960;
            case 0x27E968u: goto label_27e968;
            case 0x27E970u: goto label_27e970;
            case 0x27E98Cu: goto label_27e98c;
            case 0x27E9E8u: goto label_27e9e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E938u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27E940u;
label_27e940:
    // 0x27e940: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27E940u;
    {
        const bool branch_taken_0x27e940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E940u;
        // 0x27e944: 0x3c055052  lui         $a1, 0x5052 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20562 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e940) {
            ctx->pc = 0x27E974u;
            goto label_27e974;
        }
    }
    ctx->pc = 0x27E948u;
label_27e948:
    // 0x27e948: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x27E948u;
    {
        const bool branch_taken_0x27e948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E948u;
        // 0x27e94c: 0x3c054144  lui         $a1, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e948) {
            ctx->pc = 0x27E974u;
            goto label_27e974;
        }
    }
    ctx->pc = 0x27E950u;
label_27e950:
    // 0x27e950: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27E950u;
    {
        const bool branch_taken_0x27e950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E950u;
        // 0x27e954: 0x3c055044  lui         $a1, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e950) {
            ctx->pc = 0x27E974u;
            goto label_27e974;
        }
    }
    ctx->pc = 0x27E958u;
label_27e958:
    // 0x27e958: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27E958u;
    {
        const bool branch_taken_0x27e958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E958u;
        // 0x27e95c: 0x3c054146  lui         $a1, 0x4146 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e958) {
            ctx->pc = 0x27E974u;
            goto label_27e974;
        }
    }
    ctx->pc = 0x27E960u;
label_27e960:
    // 0x27e960: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27E960u;
    {
        const bool branch_taken_0x27e960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E960u;
        // 0x27e964: 0x3c055252  lui         $a1, 0x5252 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21074 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e960) {
            ctx->pc = 0x27E974u;
            goto label_27e974;
        }
    }
    ctx->pc = 0x27E968u;
label_27e968:
    // 0x27e968: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27E968u;
    {
        const bool branch_taken_0x27e968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E968u;
        // 0x27e96c: 0x3c055246  lui         $a1, 0x5246 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e968) {
            ctx->pc = 0x27E974u;
            goto label_27e974;
        }
    }
    ctx->pc = 0x27E970u;
label_27e970:
    // 0x27e970: 0x3c055845  lui         $a1, 0x5845
    ctx->pc = 0x27e970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22597 << 16));
label_27e974:
    // 0x27e974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27e974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e978: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x27e978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x27e97c: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x27E97Cu;
    SET_GPR_U32(ctx, 31, 0x27E984u);
    ctx->pc = 0x27E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E97Cu;
    // 0x27e980: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x27E97Cu, 0x27E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E984u;
label_27e984:
    // 0x27e984: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x27E984u;
    {
        const bool branch_taken_0x27e984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E984u;
        // 0x27e988: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e984) {
            ctx->pc = 0x27E9ECu;
            goto label_27e9ec;
        }
    }
    ctx->pc = 0x27E98Cu;
label_27e98c:
    // 0x27e98c: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x27e98cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x27e990: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x27e990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x27e994: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x27e994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x27e998: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x27E998u;
    SET_GPR_U32(ctx, 31, 0x27E9A0u);
    ctx->pc = 0x27E99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E998u;
    // 0x27e99c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x27E998u, 0x27E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E9A0u;
label_27e9a0:
    // 0x27e9a0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e9a4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x27e9a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x27e9a8: 0x24a52508  addiu       $a1, $a1, 0x2508
    ctx->pc = 0x27e9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9480));
    // 0x27e9ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x27e9acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e9b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E9B0u;
    SET_GPR_U32(ctx, 31, 0x27E9B8u);
    ctx->pc = 0x27E9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E9B0u;
    // 0x27e9b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E9B0u, 0x27E9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E9B8u;
label_27e9b8:
    // 0x27e9b8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x27e9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27e9bc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e9c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e9c4: 0x24a52540  addiu       $a1, $a1, 0x2540
    ctx->pc = 0x27e9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9536));
    // 0x27e9c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27e9c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e9cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E9CCu;
    SET_GPR_U32(ctx, 31, 0x27E9D4u);
    ctx->pc = 0x27E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E9CCu;
    // 0x27e9d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E9CCu, 0x27E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E9D4u;
label_27e9d4:
    // 0x27e9d4: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x27e9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x27e9d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x27e9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27e9dc: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x27e9dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27e9e0: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x27E9E0u;
    SET_GPR_U32(ctx, 31, 0x27E9E8u);
    ctx->pc = 0x27E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E9E0u;
    // 0x27e9e4: 0x34a5464f  ori         $a1, $a1, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x27E9E0u, 0x27E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E9E8u;
label_27e9e8:
    // 0x27e9e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27e9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_27e9ec:
    // 0x27e9ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27e9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x27E9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E9F0u;
        // 0x27e9f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E9F8u;
}
