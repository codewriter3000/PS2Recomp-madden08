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

// Function: FUN_00386970
// Address: 0x386970 - 0x386a60
void FUN_00386970_0x386970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386970_0x386970");
#endif

    switch (ctx->pc) {
        case 0x386970u: goto label_386970;
        case 0x386974u: goto label_386974;
        case 0x386978u: goto label_386978;
        case 0x38697cu: goto label_38697c;
        case 0x386980u: goto label_386980;
        case 0x386984u: goto label_386984;
        case 0x386988u: goto label_386988;
        case 0x38698cu: goto label_38698c;
        case 0x386990u: goto label_386990;
        case 0x386994u: goto label_386994;
        case 0x386998u: goto label_386998;
        case 0x38699cu: goto label_38699c;
        case 0x3869a0u: goto label_3869a0;
        case 0x3869a4u: goto label_3869a4;
        case 0x3869a8u: goto label_3869a8;
        case 0x3869acu: goto label_3869ac;
        case 0x3869b0u: goto label_3869b0;
        case 0x3869b4u: goto label_3869b4;
        case 0x3869b8u: goto label_3869b8;
        case 0x3869bcu: goto label_3869bc;
        case 0x3869c0u: goto label_3869c0;
        case 0x3869c4u: goto label_3869c4;
        case 0x3869c8u: goto label_3869c8;
        case 0x3869ccu: goto label_3869cc;
        case 0x3869d0u: goto label_3869d0;
        case 0x3869d4u: goto label_3869d4;
        case 0x3869d8u: goto label_3869d8;
        case 0x3869dcu: goto label_3869dc;
        case 0x3869e0u: goto label_3869e0;
        case 0x3869e4u: goto label_3869e4;
        case 0x3869e8u: goto label_3869e8;
        case 0x3869ecu: goto label_3869ec;
        case 0x3869f0u: goto label_3869f0;
        case 0x3869f4u: goto label_3869f4;
        case 0x3869f8u: goto label_3869f8;
        case 0x3869fcu: goto label_3869fc;
        case 0x386a00u: goto label_386a00;
        case 0x386a04u: goto label_386a04;
        case 0x386a08u: goto label_386a08;
        case 0x386a0cu: goto label_386a0c;
        case 0x386a10u: goto label_386a10;
        case 0x386a14u: goto label_386a14;
        case 0x386a18u: goto label_386a18;
        case 0x386a1cu: goto label_386a1c;
        case 0x386a20u: goto label_386a20;
        case 0x386a24u: goto label_386a24;
        case 0x386a28u: goto label_386a28;
        case 0x386a2cu: goto label_386a2c;
        case 0x386a30u: goto label_386a30;
        case 0x386a34u: goto label_386a34;
        case 0x386a38u: goto label_386a38;
        case 0x386a3cu: goto label_386a3c;
        case 0x386a40u: goto label_386a40;
        case 0x386a44u: goto label_386a44;
        case 0x386a48u: goto label_386a48;
        case 0x386a4cu: goto label_386a4c;
        case 0x386a50u: goto label_386a50;
        case 0x386a54u: goto label_386a54;
        case 0x386a58u: goto label_386a58;
        case 0x386a5cu: goto label_386a5c;
        default: break;
    }

    ctx->pc = 0x386970u;

label_386970:
    // 0x386970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x386970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_386974:
    // 0x386974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x386974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_386978:
    // 0x386978: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x386978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38697c:
    // 0x38697c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38697cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386980:
    // 0x386980: 0xc115ad6  jal         func_456B58
label_386984:
    if (ctx->pc == 0x386984u) {
        ctx->pc = 0x386984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386980u;
        // 0x386984: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386988u;
        goto label_386988;
    }
    ctx->pc = 0x386980u;
    SET_GPR_U32(ctx, 31, 0x386988u);
    ctx->pc = 0x386984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386980u;
    // 0x386984: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x386980u, 0x386988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386988u;
label_386988:
    // 0x386988: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x386988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38698c:
    // 0x38698c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38698cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_386990:
    // 0x386990: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x386990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_386994:
    // 0x386994: 0xa0f809  jalr        $a1
label_386998:
    if (ctx->pc == 0x386998u) {
        ctx->pc = 0x386998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386994u;
        // 0x386998: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38699Cu;
        goto label_38699c;
    }
    ctx->pc = 0x386994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38699Cu);
        ctx->pc = 0x386998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386994u;
        // 0x386998: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386994u, 0x38699Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38699Cu;
label_38699c:
    // 0x38699c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38699cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3869a0:
    // 0x3869a0: 0x10a00026  beqz        $a1, . + 4 + (0x26 << 2)
label_3869a4:
    if (ctx->pc == 0x3869A4u) {
        ctx->pc = 0x3869A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869A0u;
        // 0x3869a4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3869A8u;
        goto label_3869a8;
    }
    ctx->pc = 0x3869A0u;
    {
        const bool branch_taken_0x3869a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3869A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869A0u;
        // 0x3869a4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3869a0) {
            ctx->pc = 0x386A3Cu;
            goto label_386a3c;
        }
    }
    ctx->pc = 0x3869A8u;
label_3869a8:
    // 0x3869a8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3869a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3869ac:
    // 0x3869ac: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3869acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3869b0:
    // 0x3869b0: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3869b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3869b4:
    // 0x3869b4: 0x40f809  jalr        $v0
label_3869b8:
    if (ctx->pc == 0x3869B8u) {
        ctx->pc = 0x3869B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869B4u;
        // 0x3869b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3869BCu;
        goto label_3869bc;
    }
    ctx->pc = 0x3869B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3869BCu);
        ctx->pc = 0x3869B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869B4u;
        // 0x3869b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3869B4u, 0x3869BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3869BCu;
label_3869bc:
    // 0x3869bc: 0xc117240  jal         func_45C900
label_3869c0:
    if (ctx->pc == 0x3869C0u) {
        ctx->pc = 0x3869C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869BCu;
        // 0x3869c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3869C4u;
        goto label_3869c4;
    }
    ctx->pc = 0x3869BCu;
    SET_GPR_U32(ctx, 31, 0x3869C4u);
    ctx->pc = 0x3869C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3869BCu;
    // 0x3869c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C900u, 0x3869BCu, 0x3869C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3869C4u;
label_3869c4:
    // 0x3869c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3869c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3869c8:
    // 0x3869c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3869c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3869cc:
    // 0x3869cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3869ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3869d0:
    // 0x3869d0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3869d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3869d4:
    // 0x3869d4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3869d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3869d8:
    // 0x3869d8: 0xe0f809  jalr        $a3
label_3869dc:
    if (ctx->pc == 0x3869DCu) {
        ctx->pc = 0x3869DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869D8u;
        // 0x3869dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3869E0u;
        goto label_3869e0;
    }
    ctx->pc = 0x3869D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3869E0u);
        ctx->pc = 0x3869DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869D8u;
        // 0x3869dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3869D8u, 0x3869E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3869E0u;
label_3869e0:
    // 0x3869e0: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_3869e4:
    if (ctx->pc == 0x3869E4u) {
        ctx->pc = 0x3869E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869E0u;
        // 0x3869e4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3869E8u;
        goto label_3869e8;
    }
    ctx->pc = 0x3869E0u;
    {
        const bool branch_taken_0x3869e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3869E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869E0u;
        // 0x3869e4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3869e0) {
            ctx->pc = 0x3869F4u;
            goto label_3869f4;
        }
    }
    ctx->pc = 0x3869E8u;
label_3869e8:
    // 0x3869e8: 0x28620060  slti        $v0, $v1, 0x60
    ctx->pc = 0x3869e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
label_3869ec:
    // 0x3869ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3869f0:
    if (ctx->pc == 0x3869F0u) {
        ctx->pc = 0x3869F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869ECu;
        // 0x3869f0: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3869F4u;
        goto label_3869f4;
    }
    ctx->pc = 0x3869ECu;
    {
        const bool branch_taken_0x3869ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3869F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869ECu;
        // 0x3869f0: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3869ec) {
            ctx->pc = 0x386A00u;
            goto label_386a00;
        }
    }
    ctx->pc = 0x3869F4u;
label_3869f4:
    // 0x3869f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3869f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3869f8:
    // 0x3869f8: 0x10000014  b           . + 4 + (0x14 << 2)
label_3869fc:
    if (ctx->pc == 0x3869FCu) {
        ctx->pc = 0x3869FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869F8u;
        // 0x3869fc: 0x8c623ba8  lw          $v0, 0x3BA8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 15272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386A00u;
        goto label_386a00;
    }
    ctx->pc = 0x3869F8u;
    {
        const bool branch_taken_0x3869f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3869FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3869F8u;
        // 0x3869fc: 0x8c623ba8  lw          $v0, 0x3BA8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 15272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3869f8) {
            ctx->pc = 0x386A4Cu;
            goto label_386a4c;
        }
    }
    ctx->pc = 0x386A00u;
label_386a00:
    // 0x386a00: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_386a04:
    if (ctx->pc == 0x386A04u) {
        ctx->pc = 0x386A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A00u;
        // 0x386a04: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386A08u;
        goto label_386a08;
    }
    ctx->pc = 0x386A00u;
    {
        const bool branch_taken_0x386a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x386A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A00u;
        // 0x386a04: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386a00) {
            ctx->pc = 0x386A3Cu;
            goto label_386a3c;
        }
    }
    ctx->pc = 0x386A08u;
label_386a08:
    // 0x386a08: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x386a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_386a0c:
    // 0x386a0c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x386a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_386a10:
    // 0x386a10: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x386a10u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_386a14:
    // 0x386a14: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x386a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_386a18:
    // 0x386a18: 0x24843ba8  addiu       $a0, $a0, 0x3BA8
    ctx->pc = 0x386a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15272));
label_386a1c:
    // 0x386a1c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_386a20:
    if (ctx->pc == 0x386A20u) {
        ctx->pc = 0x386A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A1Cu;
        // 0x386a20: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x386A24u;
        goto label_386a24;
    }
    ctx->pc = 0x386A1Cu;
    {
        const bool branch_taken_0x386a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x386a1c) {
            ctx->pc = 0x386A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x386A1Cu;
            // 0x386a20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x386A24u;
            goto label_386a24;
        }
    }
    ctx->pc = 0x386A24u;
label_386a24:
    // 0x386a24: 0x1812  mflo        $v1
    ctx->pc = 0x386a24u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_386a28:
    // 0x386a28: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x386a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_386a2c:
    // 0x386a2c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x386a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_386a30:
    // 0x386a30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x386a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_386a34:
    // 0x386a34: 0x10000004  b           . + 4 + (0x4 << 2)
label_386a38:
    if (ctx->pc == 0x386A38u) {
        ctx->pc = 0x386A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A34u;
        // 0x386a38: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386A3Cu;
        goto label_386a3c;
    }
    ctx->pc = 0x386A34u;
    {
        const bool branch_taken_0x386a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x386A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A34u;
        // 0x386a38: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386a34) {
            ctx->pc = 0x386A48u;
            goto label_386a48;
        }
    }
    ctx->pc = 0x386A3Cu;
label_386a3c:
    // 0x386a3c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x386a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_386a40:
    // 0x386a40: 0x24423ba8  addiu       $v0, $v0, 0x3BA8
    ctx->pc = 0x386a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15272));
label_386a44:
    // 0x386a44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x386a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_386a48:
    // 0x386a48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x386a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_386a4c:
    // 0x386a4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386a50:
    // 0x386a50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x386a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386a54:
    // 0x386a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386a58:
    // 0x386a58: 0x3e00008  jr          $ra
label_386a5c:
    if (ctx->pc == 0x386A5Cu) {
        ctx->pc = 0x386A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A58u;
        // 0x386a5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386A60u;
        goto label_fallthrough_0x386a58;
    }
    ctx->pc = 0x386A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A58u;
        // 0x386a5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386a58:
    ctx->pc = 0x386A60u;
}
