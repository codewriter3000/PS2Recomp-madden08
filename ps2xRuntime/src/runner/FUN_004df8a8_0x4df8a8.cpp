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

// Function: FUN_004df8a8
// Address: 0x4df8a8 - 0x4dfa30
void FUN_004df8a8_0x4df8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004df8a8_0x4df8a8");
#endif

    switch (ctx->pc) {
        case 0x4df8e4u: goto label_4df8e4;
        case 0x4df914u: goto label_4df914;
        case 0x4df920u: goto label_4df920;
        case 0x4df928u: goto label_4df928;
        case 0x4df954u: goto label_4df954;
        case 0x4df968u: goto label_4df968;
        case 0x4df9acu: goto label_4df9ac;
        case 0x4df9f8u: goto label_4df9f8;
        default: break;
    }

    ctx->pc = 0x4df8a8u;

    // 0x4df8a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4df8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4df8ac: 0x240500a5  addiu       $a1, $zero, 0xA5
    ctx->pc = 0x4df8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x4df8b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4df8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4df8b4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4df8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4df8b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4df8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4df8bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4df8bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df8c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4df8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4df8c4: 0x26500150  addiu       $s0, $s2, 0x150
    ctx->pc = 0x4df8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4df8c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4df8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4df8cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4df8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df8d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4df8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4df8d4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4df8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4df8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4df8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4df8dc: 0xc1d0816  jal         func_742058
    ctx->pc = 0x4DF8DCu;
    SET_GPR_U32(ctx, 31, 0x4DF8E4u);
    ctx->pc = 0x4DF8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF8DCu;
    // 0x4df8e0: 0xa200001d  sb          $zero, 0x1D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x4DF8DCu, 0x4DF8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF8E4u;
label_4df8e4:
    // 0x4df8e4: 0x86430ba0  lh          $v1, 0xBA0($s2)
    ctx->pc = 0x4df8e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4df8e8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4df8e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4df8ec: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DF8ECu;
    {
        const bool branch_taken_0x4df8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4df8ec) {
            ctx->pc = 0x4DF8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF8ECu;
            // 0x4df8f0: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF900u;
            goto label_4df900;
        }
    }
    ctx->pc = 0x4DF8F4u;
    // 0x4df8f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4df8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4df8f8: 0xa202001d  sb          $v0, 0x1D($s0)
    ctx->pc = 0x4df8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x4df8fc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4df8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4df900:
    // 0x4df900: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4df900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4df904: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4DF904u;
    {
        const bool branch_taken_0x4df904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DF908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF904u;
        // 0x4df908: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df904) {
            ctx->pc = 0x4DF980u;
            goto label_4df980;
        }
    }
    ctx->pc = 0x4DF90Cu;
    // 0x4df90c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4DF90Cu;
    SET_GPR_U32(ctx, 31, 0x4DF914u);
    ctx->pc = 0x4DF910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF90Cu;
    // 0x4df910: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4DF90Cu, 0x4DF914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF914u;
label_4df914:
    // 0x4df914: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4df914u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df918: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DF918u;
    SET_GPR_U32(ctx, 31, 0x4DF920u);
    ctx->pc = 0x4DF91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF918u;
    // 0x4df91c: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DF918u, 0x4DF920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF920u;
label_4df920:
    // 0x4df920: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4df920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df924: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4df924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4df928:
    // 0x4df928: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4df928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4df92c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4df92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4df930: 0x1475000e  bne         $v1, $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x4DF930u;
    {
        const bool branch_taken_0x4df930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4DF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF930u;
        // 0x4df934: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df930) {
            ctx->pc = 0x4DF96Cu;
            goto label_4df96c;
        }
    }
    ctx->pc = 0x4DF938u;
    // 0x4df938: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4df938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4df93c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4df93cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4df940: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4df940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4df944: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DF944u;
    {
        const bool branch_taken_0x4df944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF944u;
        // 0x4df948: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df944) {
            ctx->pc = 0x4DF96Cu;
            goto label_4df96c;
        }
    }
    ctx->pc = 0x4DF94Cu;
    // 0x4df94c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4DF94Cu;
    SET_GPR_U32(ctx, 31, 0x4DF954u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4DF94Cu, 0x4DF954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF954u;
label_4df954:
    // 0x4df954: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DF954u;
    {
        const bool branch_taken_0x4df954 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DF958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF954u;
        // 0x4df958: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df954) {
            ctx->pc = 0x4DF96Cu;
            goto label_4df96c;
        }
    }
    ctx->pc = 0x4DF95Cu;
    // 0x4df95c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4df95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df960: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DF960u;
    SET_GPR_U32(ctx, 31, 0x4DF968u);
    ctx->pc = 0x4DF964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF960u;
    // 0x4df964: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DF960u, 0x4DF968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF968u;
label_4df968:
    // 0x4df968: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4df968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4df96c:
    // 0x4df96c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4df96cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4df970: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x4df970u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4df974: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4DF974u;
    {
        const bool branch_taken_0x4df974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DF978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF974u;
        // 0x4df978: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df974) {
            ctx->pc = 0x4DF928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4df928;
        }
    }
    ctx->pc = 0x4DF97Cu;
    // 0x4df97c: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4df97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
label_4df980:
    // 0x4df980: 0xa6000012  sh          $zero, 0x12($s0)
    ctx->pc = 0x4df980u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x4df984: 0xa6000010  sh          $zero, 0x10($s0)
    ctx->pc = 0x4df984u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x4df988: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4df988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4df98c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4df98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4df990: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x4df990u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df994: 0xa2000019  sb          $zero, 0x19($s0)
    ctx->pc = 0x4df994u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df998: 0xa200001a  sb          $zero, 0x1A($s0)
    ctx->pc = 0x4df998u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df99c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x4df99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x4df9a0: 0xa200001b  sb          $zero, 0x1B($s0)
    ctx->pc = 0x4df9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df9a4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4DF9A4u;
    SET_GPR_U32(ctx, 31, 0x4DF9ACu);
    ctx->pc = 0x4DF9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF9A4u;
    // 0x4df9a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4DF9A4u, 0x4DF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF9ACu;
label_4df9ac:
    // 0x4df9ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DF9ACu;
    {
        const bool branch_taken_0x4df9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF9ACu;
        // 0x4df9b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df9ac) {
            ctx->pc = 0x4DF9D4u;
            goto label_4df9d4;
        }
    }
    ctx->pc = 0x4DF9B4u;
    // 0x4df9b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4df9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4df9b8: 0xa2020017  sb          $v0, 0x17($s0)
    ctx->pc = 0x4df9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x4df9bc: 0x86440ba0  lh          $a0, 0xBA0($s2)
    ctx->pc = 0x4df9bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4df9c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x4df9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4df9c4: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x4df9c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x4df9c8: 0x2463005a  addiu       $v1, $v1, 0x5A
    ctx->pc = 0x4df9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 90));
    // 0x4df9cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF9CCu;
    {
        const bool branch_taken_0x4df9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF9CCu;
        // 0x4df9d0: 0xa6030014  sh          $v1, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df9cc) {
            ctx->pc = 0x4DF9DCu;
            goto label_4df9dc;
        }
    }
    ctx->pc = 0x4DF9D4u;
label_4df9d4:
    // 0x4df9d4: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x4df9d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x4df9d8: 0xa2000017  sb          $zero, 0x17($s0)
    ctx->pc = 0x4df9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 0));
label_4df9dc:
    // 0x4df9dc: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4df9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4df9e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4df9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4df9e4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4df9e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4df9e8: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DF9E8u;
    {
        const bool branch_taken_0x4df9e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4DF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF9E8u;
        // 0x4df9ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df9e8) {
            ctx->pc = 0x4DFA0Cu;
            goto label_4dfa0c;
        }
    }
    ctx->pc = 0x4DF9F0u;
    // 0x4df9f0: 0xc137df6  jal         func_4DF7D8
    ctx->pc = 0x4DF9F0u;
    SET_GPR_U32(ctx, 31, 0x4DF9F8u);
    ctx->pc = 0x4DF9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF9F0u;
    // 0x4df9f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF7D8u, 0x4DF9F0u, 0x4DF9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF9F8u;
label_4df9f8:
    // 0x4df9f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF9F8u;
    {
        const bool branch_taken_0x4df9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF9F8u;
        // 0x4df9fc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df9f8) {
            ctx->pc = 0x4DFA08u;
            goto label_4dfa08;
        }
    }
    ctx->pc = 0x4DFA00u;
    // 0x4dfa00: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4dfa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dfa04: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x4dfa04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_4dfa08:
    // 0x4dfa08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4dfa08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4dfa0c:
    // 0x4dfa0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4dfa0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfa10: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4dfa10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dfa14: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4dfa14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dfa18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4dfa18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dfa1c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4dfa1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4dfa20: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4dfa20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4dfa24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4dfa24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4dfa28: 0x3e00008  jr          $ra
    ctx->pc = 0x4DFA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFA28u;
        // 0x4dfa2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DFA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DFA30u;
}
