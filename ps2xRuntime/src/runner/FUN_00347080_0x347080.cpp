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

// Function: FUN_00347080
// Address: 0x347080 - 0x347190
void FUN_00347080_0x347080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347080_0x347080");
#endif

    switch (ctx->pc) {
        case 0x347080u: goto label_347080;
        case 0x347084u: goto label_347084;
        case 0x347088u: goto label_347088;
        case 0x34708cu: goto label_34708c;
        case 0x347090u: goto label_347090;
        case 0x347094u: goto label_347094;
        case 0x347098u: goto label_347098;
        case 0x34709cu: goto label_34709c;
        case 0x3470a0u: goto label_3470a0;
        case 0x3470a4u: goto label_3470a4;
        case 0x3470a8u: goto label_3470a8;
        case 0x3470acu: goto label_3470ac;
        case 0x3470b0u: goto label_3470b0;
        case 0x3470b4u: goto label_3470b4;
        case 0x3470b8u: goto label_3470b8;
        case 0x3470bcu: goto label_3470bc;
        case 0x3470c0u: goto label_3470c0;
        case 0x3470c4u: goto label_3470c4;
        case 0x3470c8u: goto label_3470c8;
        case 0x3470ccu: goto label_3470cc;
        case 0x3470d0u: goto label_3470d0;
        case 0x3470d4u: goto label_3470d4;
        case 0x3470d8u: goto label_3470d8;
        case 0x3470dcu: goto label_3470dc;
        case 0x3470e0u: goto label_3470e0;
        case 0x3470e4u: goto label_3470e4;
        case 0x3470e8u: goto label_3470e8;
        case 0x3470ecu: goto label_3470ec;
        case 0x3470f0u: goto label_3470f0;
        case 0x3470f4u: goto label_3470f4;
        case 0x3470f8u: goto label_3470f8;
        case 0x3470fcu: goto label_3470fc;
        case 0x347100u: goto label_347100;
        case 0x347104u: goto label_347104;
        case 0x347108u: goto label_347108;
        case 0x34710cu: goto label_34710c;
        case 0x347110u: goto label_347110;
        case 0x347114u: goto label_347114;
        case 0x347118u: goto label_347118;
        case 0x34711cu: goto label_34711c;
        case 0x347120u: goto label_347120;
        case 0x347124u: goto label_347124;
        case 0x347128u: goto label_347128;
        case 0x34712cu: goto label_34712c;
        case 0x347130u: goto label_347130;
        case 0x347134u: goto label_347134;
        case 0x347138u: goto label_347138;
        case 0x34713cu: goto label_34713c;
        case 0x347140u: goto label_347140;
        case 0x347144u: goto label_347144;
        case 0x347148u: goto label_347148;
        case 0x34714cu: goto label_34714c;
        case 0x347150u: goto label_347150;
        case 0x347154u: goto label_347154;
        case 0x347158u: goto label_347158;
        case 0x34715cu: goto label_34715c;
        case 0x347160u: goto label_347160;
        case 0x347164u: goto label_347164;
        case 0x347168u: goto label_347168;
        case 0x34716cu: goto label_34716c;
        case 0x347170u: goto label_347170;
        case 0x347174u: goto label_347174;
        case 0x347178u: goto label_347178;
        case 0x34717cu: goto label_34717c;
        case 0x347180u: goto label_347180;
        case 0x347184u: goto label_347184;
        case 0x347188u: goto label_347188;
        case 0x34718cu: goto label_34718c;
        default: break;
    }

    ctx->pc = 0x347080u;

label_347080:
    // 0x347080: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_347084:
    // 0x347084: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347088:
    // 0x347088: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x347088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34708c:
    // 0x34708c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347090:
    // 0x347090: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347094:
    // 0x347094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347098:
    // 0x347098: 0xc115ad6  jal         func_456B58
label_34709c:
    if (ctx->pc == 0x34709Cu) {
        ctx->pc = 0x34709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347098u;
        // 0x34709c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470A0u;
        goto label_3470a0;
    }
    ctx->pc = 0x347098u;
    SET_GPR_U32(ctx, 31, 0x3470A0u);
    ctx->pc = 0x34709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347098u;
    // 0x34709c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347098u, 0x3470A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3470A0u;
label_3470a0:
    // 0x3470a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3470a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3470a4:
    // 0x3470a4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3470a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3470a8:
    // 0x3470a8: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3470a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3470ac:
    // 0x3470ac: 0xa0f809  jalr        $a1
label_3470b0:
    if (ctx->pc == 0x3470B0u) {
        ctx->pc = 0x3470B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470ACu;
        // 0x3470b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470B4u;
        goto label_3470b4;
    }
    ctx->pc = 0x3470ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3470B4u);
        ctx->pc = 0x3470B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470ACu;
        // 0x3470b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3470ACu, 0x3470B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3470B4u;
label_3470b4:
    // 0x3470b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3470b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3470b8:
    // 0x3470b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3470b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3470bc:
    // 0x3470bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3470bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3470c0:
    // 0x3470c0: 0x24a5fb70  addiu       $a1, $a1, -0x490
    ctx->pc = 0x3470c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966128));
label_3470c4:
    // 0x3470c4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3470c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3470c8:
    // 0x3470c8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3470c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3470cc:
    // 0x3470cc: 0x40f809  jalr        $v0
label_3470d0:
    if (ctx->pc == 0x3470D0u) {
        ctx->pc = 0x3470D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470CCu;
        // 0x3470d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470D4u;
        goto label_3470d4;
    }
    ctx->pc = 0x3470CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3470D4u);
        ctx->pc = 0x3470D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470CCu;
        // 0x3470d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3470CCu, 0x3470D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3470D4u;
label_3470d4:
    // 0x3470d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3470d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3470d8:
    // 0x3470d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3470d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3470dc:
    // 0x3470dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3470dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3470e0:
    // 0x3470e0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3470e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3470e4:
    // 0x3470e4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3470e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3470e8:
    // 0x3470e8: 0xe0f809  jalr        $a3
label_3470ec:
    if (ctx->pc == 0x3470ECu) {
        ctx->pc = 0x3470ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470E8u;
        // 0x3470ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470F0u;
        goto label_3470f0;
    }
    ctx->pc = 0x3470E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3470F0u);
        ctx->pc = 0x3470ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470E8u;
        // 0x3470ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3470E8u, 0x3470F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3470F0u;
label_3470f0:
    // 0x3470f0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_3470f4:
    if (ctx->pc == 0x3470F4u) {
        ctx->pc = 0x3470F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470F0u;
        // 0x3470f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3470F8u;
        goto label_3470f8;
    }
    ctx->pc = 0x3470F0u;
    {
        const bool branch_taken_0x3470f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3470F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3470F0u;
        // 0x3470f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3470f0) {
            ctx->pc = 0x347178u;
            goto label_347178;
        }
    }
    ctx->pc = 0x3470F8u;
label_3470f8:
    // 0x3470f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3470f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3470fc:
    // 0x3470fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3470fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347100:
    // 0x347100: 0x24a5fb78  addiu       $a1, $a1, -0x488
    ctx->pc = 0x347100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966136));
label_347104:
    // 0x347104: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347108:
    // 0x347108: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34710c:
    // 0x34710c: 0x40f809  jalr        $v0
label_347110:
    if (ctx->pc == 0x347110u) {
        ctx->pc = 0x347110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34710Cu;
        // 0x347110: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347114u;
        goto label_347114;
    }
    ctx->pc = 0x34710Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347114u);
        ctx->pc = 0x347110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34710Cu;
        // 0x347110: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34710Cu, 0x347114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347114u;
label_347114:
    // 0x347114: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347118:
    // 0x347118: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34711c:
    // 0x34711c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34711cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347120:
    // 0x347120: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347124:
    // 0x347124: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347128:
    // 0x347128: 0xe0f809  jalr        $a3
label_34712c:
    if (ctx->pc == 0x34712Cu) {
        ctx->pc = 0x34712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347128u;
        // 0x34712c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347130u;
        goto label_347130;
    }
    ctx->pc = 0x347128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347130u);
        ctx->pc = 0x34712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347128u;
        // 0x34712c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347128u, 0x347130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347130u;
label_347130:
    // 0x347130: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_347134:
    if (ctx->pc == 0x347134u) {
        ctx->pc = 0x347134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347130u;
        // 0x347134: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347138u;
        goto label_347138;
    }
    ctx->pc = 0x347130u;
    {
        const bool branch_taken_0x347130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347130u;
        // 0x347134: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347130) {
            ctx->pc = 0x347178u;
            goto label_347178;
        }
    }
    ctx->pc = 0x347138u;
label_347138:
    // 0x347138: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34713c:
    // 0x34713c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34713cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347140:
    // 0x347140: 0x24a5fb80  addiu       $a1, $a1, -0x480
    ctx->pc = 0x347140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
label_347144:
    // 0x347144: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347148:
    // 0x347148: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34714c:
    // 0x34714c: 0x40f809  jalr        $v0
label_347150:
    if (ctx->pc == 0x347150u) {
        ctx->pc = 0x347150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34714Cu;
        // 0x347150: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347154u;
        goto label_347154;
    }
    ctx->pc = 0x34714Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347154u);
        ctx->pc = 0x347150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34714Cu;
        // 0x347150: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34714Cu, 0x347154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347154u;
label_347154:
    // 0x347154: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347158:
    // 0x347158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34715c:
    // 0x34715c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34715cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347160:
    // 0x347160: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347164:
    // 0x347164: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347164u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347168:
    // 0x347168: 0xe0f809  jalr        $a3
label_34716c:
    if (ctx->pc == 0x34716Cu) {
        ctx->pc = 0x34716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347168u;
        // 0x34716c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347170u;
        goto label_347170;
    }
    ctx->pc = 0x347168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347170u);
        ctx->pc = 0x34716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347168u;
        // 0x34716c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347168u, 0x347170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347170u;
label_347170:
    // 0x347170: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x347170u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347174:
    // 0x347174: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347178:
    // 0x347178: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34717c:
    // 0x34717c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34717cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347180:
    // 0x347180: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347184:
    // 0x347184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347188:
    // 0x347188: 0x3e00008  jr          $ra
label_34718c:
    if (ctx->pc == 0x34718Cu) {
        ctx->pc = 0x34718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347188u;
        // 0x34718c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347190u;
        goto label_fallthrough_0x347188;
    }
    ctx->pc = 0x347188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347188u;
        // 0x34718c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347188:
    ctx->pc = 0x347190u;
}
