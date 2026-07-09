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

// Function: FUN_002f4880
// Address: 0x2f4880 - 0x2f4a70
void FUN_002f4880_0x2f4880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f4880_0x2f4880");
#endif

    switch (ctx->pc) {
        case 0x2f4880u: goto label_2f4880;
        case 0x2f4884u: goto label_2f4884;
        case 0x2f4888u: goto label_2f4888;
        case 0x2f488cu: goto label_2f488c;
        case 0x2f4890u: goto label_2f4890;
        case 0x2f4894u: goto label_2f4894;
        case 0x2f4898u: goto label_2f4898;
        case 0x2f489cu: goto label_2f489c;
        case 0x2f48a0u: goto label_2f48a0;
        case 0x2f48a4u: goto label_2f48a4;
        case 0x2f48a8u: goto label_2f48a8;
        case 0x2f48acu: goto label_2f48ac;
        case 0x2f48b0u: goto label_2f48b0;
        case 0x2f48b4u: goto label_2f48b4;
        case 0x2f48b8u: goto label_2f48b8;
        case 0x2f48bcu: goto label_2f48bc;
        case 0x2f48c0u: goto label_2f48c0;
        case 0x2f48c4u: goto label_2f48c4;
        case 0x2f48c8u: goto label_2f48c8;
        case 0x2f48ccu: goto label_2f48cc;
        case 0x2f48d0u: goto label_2f48d0;
        case 0x2f48d4u: goto label_2f48d4;
        case 0x2f48d8u: goto label_2f48d8;
        case 0x2f48dcu: goto label_2f48dc;
        case 0x2f48e0u: goto label_2f48e0;
        case 0x2f48e4u: goto label_2f48e4;
        case 0x2f48e8u: goto label_2f48e8;
        case 0x2f48ecu: goto label_2f48ec;
        case 0x2f48f0u: goto label_2f48f0;
        case 0x2f48f4u: goto label_2f48f4;
        case 0x2f48f8u: goto label_2f48f8;
        case 0x2f48fcu: goto label_2f48fc;
        case 0x2f4900u: goto label_2f4900;
        case 0x2f4904u: goto label_2f4904;
        case 0x2f4908u: goto label_2f4908;
        case 0x2f490cu: goto label_2f490c;
        case 0x2f4910u: goto label_2f4910;
        case 0x2f4914u: goto label_2f4914;
        case 0x2f4918u: goto label_2f4918;
        case 0x2f491cu: goto label_2f491c;
        case 0x2f4920u: goto label_2f4920;
        case 0x2f4924u: goto label_2f4924;
        case 0x2f4928u: goto label_2f4928;
        case 0x2f492cu: goto label_2f492c;
        case 0x2f4930u: goto label_2f4930;
        case 0x2f4934u: goto label_2f4934;
        case 0x2f4938u: goto label_2f4938;
        case 0x2f493cu: goto label_2f493c;
        case 0x2f4940u: goto label_2f4940;
        case 0x2f4944u: goto label_2f4944;
        case 0x2f4948u: goto label_2f4948;
        case 0x2f494cu: goto label_2f494c;
        case 0x2f4950u: goto label_2f4950;
        case 0x2f4954u: goto label_2f4954;
        case 0x2f4958u: goto label_2f4958;
        case 0x2f495cu: goto label_2f495c;
        case 0x2f4960u: goto label_2f4960;
        case 0x2f4964u: goto label_2f4964;
        case 0x2f4968u: goto label_2f4968;
        case 0x2f496cu: goto label_2f496c;
        case 0x2f4970u: goto label_2f4970;
        case 0x2f4974u: goto label_2f4974;
        case 0x2f4978u: goto label_2f4978;
        case 0x2f497cu: goto label_2f497c;
        case 0x2f4980u: goto label_2f4980;
        case 0x2f4984u: goto label_2f4984;
        case 0x2f4988u: goto label_2f4988;
        case 0x2f498cu: goto label_2f498c;
        case 0x2f4990u: goto label_2f4990;
        case 0x2f4994u: goto label_2f4994;
        case 0x2f4998u: goto label_2f4998;
        case 0x2f499cu: goto label_2f499c;
        case 0x2f49a0u: goto label_2f49a0;
        case 0x2f49a4u: goto label_2f49a4;
        case 0x2f49a8u: goto label_2f49a8;
        case 0x2f49acu: goto label_2f49ac;
        case 0x2f49b0u: goto label_2f49b0;
        case 0x2f49b4u: goto label_2f49b4;
        case 0x2f49b8u: goto label_2f49b8;
        case 0x2f49bcu: goto label_2f49bc;
        case 0x2f49c0u: goto label_2f49c0;
        case 0x2f49c4u: goto label_2f49c4;
        case 0x2f49c8u: goto label_2f49c8;
        case 0x2f49ccu: goto label_2f49cc;
        case 0x2f49d0u: goto label_2f49d0;
        case 0x2f49d4u: goto label_2f49d4;
        case 0x2f49d8u: goto label_2f49d8;
        case 0x2f49dcu: goto label_2f49dc;
        case 0x2f49e0u: goto label_2f49e0;
        case 0x2f49e4u: goto label_2f49e4;
        case 0x2f49e8u: goto label_2f49e8;
        case 0x2f49ecu: goto label_2f49ec;
        case 0x2f49f0u: goto label_2f49f0;
        case 0x2f49f4u: goto label_2f49f4;
        case 0x2f49f8u: goto label_2f49f8;
        case 0x2f49fcu: goto label_2f49fc;
        case 0x2f4a00u: goto label_2f4a00;
        case 0x2f4a04u: goto label_2f4a04;
        case 0x2f4a08u: goto label_2f4a08;
        case 0x2f4a0cu: goto label_2f4a0c;
        case 0x2f4a10u: goto label_2f4a10;
        case 0x2f4a14u: goto label_2f4a14;
        case 0x2f4a18u: goto label_2f4a18;
        case 0x2f4a1cu: goto label_2f4a1c;
        case 0x2f4a20u: goto label_2f4a20;
        case 0x2f4a24u: goto label_2f4a24;
        case 0x2f4a28u: goto label_2f4a28;
        case 0x2f4a2cu: goto label_2f4a2c;
        case 0x2f4a30u: goto label_2f4a30;
        case 0x2f4a34u: goto label_2f4a34;
        case 0x2f4a38u: goto label_2f4a38;
        case 0x2f4a3cu: goto label_2f4a3c;
        case 0x2f4a40u: goto label_2f4a40;
        case 0x2f4a44u: goto label_2f4a44;
        case 0x2f4a48u: goto label_2f4a48;
        case 0x2f4a4cu: goto label_2f4a4c;
        case 0x2f4a50u: goto label_2f4a50;
        case 0x2f4a54u: goto label_2f4a54;
        case 0x2f4a58u: goto label_2f4a58;
        case 0x2f4a5cu: goto label_2f4a5c;
        case 0x2f4a60u: goto label_2f4a60;
        case 0x2f4a64u: goto label_2f4a64;
        case 0x2f4a68u: goto label_2f4a68;
        case 0x2f4a6cu: goto label_2f4a6c;
        default: break;
    }

    ctx->pc = 0x2f4880u;

label_2f4880:
    // 0x2f4880: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f4880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2f4884:
    // 0x2f4884: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4888:
    // 0x2f4888: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f4888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f488c:
    // 0x2f488c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f488cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f4890:
    // 0x2f4890: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4890u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4894:
    // 0x2f4894: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f4894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f4898:
    // 0x2f4898: 0x26052cc8  addiu       $a1, $s0, 0x2CC8
    ctx->pc = 0x2f4898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_2f489c:
    // 0x2f489c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f489cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2f48a0:
    // 0x2f48a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f48a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f48a4:
    // 0x2f48a4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f48a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f48a8:
    // 0x2f48a8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f48a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f48ac:
    // 0x2f48ac: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2f48acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f48b0:
    // 0x2f48b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f48b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f48b4:
    // 0x2f48b4: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x2f48b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_2f48b8:
    // 0x2f48b8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f48b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2f48bc:
    // 0x2f48bc: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2f48bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f48c0:
    // 0x2f48c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f48c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f48c4:
    // 0x2f48c4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x2f48c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_2f48c8:
    // 0x2f48c8: 0xa6022cc8  sh          $v0, 0x2CC8($s0)
    ctx->pc = 0x2f48c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2f48cc:
    // 0x2f48cc: 0xc0c5c68  jal         func_3171A0
label_2f48d0:
    if (ctx->pc == 0x2F48D0u) {
        ctx->pc = 0x2F48D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48CCu;
        // 0x2f48d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F48D4u;
        goto label_2f48d4;
    }
    ctx->pc = 0x2F48CCu;
    SET_GPR_U32(ctx, 31, 0x2F48D4u);
    ctx->pc = 0x2F48D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F48CCu;
    // 0x2f48d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F48CCu, 0x2F48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F48D4u;
label_2f48d4:
    // 0x2f48d4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f48d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f48d8:
    // 0x2f48d8: 0x94510002  lhu         $s1, 0x2($v0)
    ctx->pc = 0x2f48d8u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2f48dc:
    // 0x2f48dc: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_2f48e0:
    if (ctx->pc == 0x2F48E0u) {
        ctx->pc = 0x2F48E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48DCu;
        // 0x2f48e0: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F48E4u;
        goto label_2f48e4;
    }
    ctx->pc = 0x2F48DCu;
    {
        const bool branch_taken_0x2f48dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F48E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48DCu;
        // 0x2f48e0: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48dc) {
            ctx->pc = 0x2F494Cu;
            goto label_2f494c;
        }
    }
    ctx->pc = 0x2F48E4u;
label_2f48e4:
    // 0x2f48e4: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x2f48e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_2f48e8:
    // 0x2f48e8: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x2f48e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2f48ec:
    // 0x2f48ec: 0x8045ffff  lb          $a1, -0x1($v0)
    ctx->pc = 0x2f48ecu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_2f48f0:
    // 0x2f48f0: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
label_2f48f4:
    if (ctx->pc == 0x2F48F4u) {
        ctx->pc = 0x2F48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F0u;
        // 0x2f48f4: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F48F8u;
        goto label_2f48f8;
    }
    ctx->pc = 0x2F48F0u;
    {
        const bool branch_taken_0x2f48f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2F48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F0u;
        // 0x2f48f4: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48f0) {
            ctx->pc = 0x2F4900u;
            goto label_2f4900;
        }
    }
    ctx->pc = 0x2F48F8u;
label_2f48f8:
    // 0x2f48f8: 0x14a2004a  bne         $a1, $v0, . + 4 + (0x4A << 2)
label_2f48fc:
    if (ctx->pc == 0x2F48FCu) {
        ctx->pc = 0x2F48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F8u;
        // 0x2f48fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4900u;
        goto label_2f4900;
    }
    ctx->pc = 0x2F48F8u;
    {
        const bool branch_taken_0x2f48f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F8u;
        // 0x2f48fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48f8) {
            ctx->pc = 0x2F4A24u;
            goto label_2f4a24;
        }
    }
    ctx->pc = 0x2F4900u;
label_2f4900:
    // 0x2f4900: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x2f4900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2f4904:
    // 0x2f4904: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x2f4904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
label_2f4908:
    // 0x2f4908: 0x8043fffe  lb          $v1, -0x2($v0)
    ctx->pc = 0x2f4908u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967294)));
label_2f490c:
    // 0x2f490c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_2f4910:
    if (ctx->pc == 0x2F4910u) {
        ctx->pc = 0x2F4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F490Cu;
        // 0x2f4910: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4914u;
        goto label_2f4914;
    }
    ctx->pc = 0x2F490Cu;
    {
        const bool branch_taken_0x2f490c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2F4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F490Cu;
        // 0x2f4910: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f490c) {
            ctx->pc = 0x2F491Cu;
            goto label_2f491c;
        }
    }
    ctx->pc = 0x2F4914u;
label_2f4914:
    // 0x2f4914: 0x14a20043  bne         $a1, $v0, . + 4 + (0x43 << 2)
label_2f4918:
    if (ctx->pc == 0x2F4918u) {
        ctx->pc = 0x2F4918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4914u;
        // 0x2f4918: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F491Cu;
        goto label_2f491c;
    }
    ctx->pc = 0x2F4914u;
    {
        const bool branch_taken_0x2f4914 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F4918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4914u;
        // 0x2f4918: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4914) {
            ctx->pc = 0x2F4A24u;
            goto label_2f4a24;
        }
    }
    ctx->pc = 0x2F491Cu;
label_2f491c:
    // 0x2f491c: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x2f491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2f4920:
    // 0x2f4920: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x2f4920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_2f4924:
    // 0x2f4924: 0x8043fffd  lb          $v1, -0x3($v0)
    ctx->pc = 0x2f4924u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967293)));
label_2f4928:
    // 0x2f4928: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_2f492c:
    if (ctx->pc == 0x2F492Cu) {
        ctx->pc = 0x2F492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4928u;
        // 0x2f492c: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4930u;
        goto label_2f4930;
    }
    ctx->pc = 0x2F4928u;
    {
        const bool branch_taken_0x2f4928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2F492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4928u;
        // 0x2f492c: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4928) {
            ctx->pc = 0x2F4938u;
            goto label_2f4938;
        }
    }
    ctx->pc = 0x2F4930u;
label_2f4930:
    // 0x2f4930: 0x14a2003c  bne         $a1, $v0, . + 4 + (0x3C << 2)
label_2f4934:
    if (ctx->pc == 0x2F4934u) {
        ctx->pc = 0x2F4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4930u;
        // 0x2f4934: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4938u;
        goto label_2f4938;
    }
    ctx->pc = 0x2F4930u;
    {
        const bool branch_taken_0x2f4930 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4930u;
        // 0x2f4934: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4930) {
            ctx->pc = 0x2F4A24u;
            goto label_2f4a24;
        }
    }
    ctx->pc = 0x2F4938u;
label_2f4938:
    // 0x2f4938: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x2f4938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2f493c:
    // 0x2f493c: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2f493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2f4940:
    // 0x2f4940: 0x8043fffc  lb          $v1, -0x4($v0)
    ctx->pc = 0x2f4940u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f4944:
    // 0x2f4944: 0x14640037  bne         $v1, $a0, . + 4 + (0x37 << 2)
label_2f4948:
    if (ctx->pc == 0x2F4948u) {
        ctx->pc = 0x2F4948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4944u;
        // 0x2f4948: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F494Cu;
        goto label_2f494c;
    }
    ctx->pc = 0x2F4944u;
    {
        const bool branch_taken_0x2f4944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2F4948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4944u;
        // 0x2f4948: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4944) {
            ctx->pc = 0x2F4A24u;
            goto label_2f4a24;
        }
    }
    ctx->pc = 0x2F494Cu;
label_2f494c:
    // 0x2f494c: 0x96032cc8  lhu         $v1, 0x2CC8($s0)
    ctx->pc = 0x2f494cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_2f4950:
    // 0x2f4950: 0x26022cc8  addiu       $v0, $s0, 0x2CC8
    ctx->pc = 0x2f4950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_2f4954:
    // 0x2f4954: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2f4954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_2f4958:
    // 0x2f4958: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f4958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f495c:
    // 0x2f495c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f495cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4960:
    // 0x2f4960: 0xa6032cc8  sh          $v1, 0x2CC8($s0)
    ctx->pc = 0x2f4960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f4964:
    // 0x2f4964: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f4964u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4968:
    // 0x2f4968: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f4968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f496c:
    // 0x2f496c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x2f496cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f4970:
    // 0x2f4970: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2f4970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f4974:
    // 0x2f4974: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f4974u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4978:
    // 0x2f4978: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f4978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f497c:
    // 0x2f497c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f497cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f4980:
    // 0x2f4980: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f4984:
    if (ctx->pc == 0x2F4984u) {
        ctx->pc = 0x2F4984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4980u;
        // 0x2f4984: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4988u;
        goto label_2f4988;
    }
    ctx->pc = 0x2F4980u;
    {
        const bool branch_taken_0x2f4980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4980u;
        // 0x2f4984: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4980) {
            ctx->pc = 0x2F499Cu;
            goto label_2f499c;
        }
    }
    ctx->pc = 0x2F4988u;
label_2f4988:
    // 0x2f4988: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f498c:
    // 0x2f498c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f498cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4990:
    // 0x2f4990: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4994:
    // 0x2f4994: 0xa0f809  jalr        $a1
label_2f4998:
    if (ctx->pc == 0x2F4998u) {
        ctx->pc = 0x2F499Cu;
        goto label_2f499c;
    }
    ctx->pc = 0x2F4994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F499Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4994u, 0x2F499Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F499Cu;
label_2f499c:
    // 0x2f499c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f499cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f49a0:
    // 0x2f49a0: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x2f49a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_2f49a4:
    // 0x2f49a4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2f49a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f49a8:
    // 0x2f49a8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2f49ac:
    if (ctx->pc == 0x2F49ACu) {
        ctx->pc = 0x2F49ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49A8u;
        // 0x2f49ac: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F49B0u;
        goto label_2f49b0;
    }
    ctx->pc = 0x2F49A8u;
    {
        const bool branch_taken_0x2f49a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F49ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49A8u;
        // 0x2f49ac: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f49a8) {
            ctx->pc = 0x2F49C0u;
            goto label_2f49c0;
        }
    }
    ctx->pc = 0x2F49B0u;
label_2f49b0:
    // 0x2f49b0: 0x2625fffc  addiu       $a1, $s1, -0x4
    ctx->pc = 0x2f49b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
label_2f49b4:
    // 0x2f49b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f49b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f49b8:
    // 0x2f49b8: 0xc0c7d40  jal         func_31F500
label_2f49bc:
    if (ctx->pc == 0x2F49BCu) {
        ctx->pc = 0x2F49BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49B8u;
        // 0x2f49bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F49C0u;
        goto label_2f49c0;
    }
    ctx->pc = 0x2F49B8u;
    SET_GPR_U32(ctx, 31, 0x2F49C0u);
    ctx->pc = 0x2F49BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F49B8u;
    // 0x2f49bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F500u, 0x2F49B8u, 0x2F49C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F49C0u;
label_2f49c0:
    // 0x2f49c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f49c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f49c4:
    // 0x2f49c4: 0xc0b6dc0  jal         func_2DB700
label_2f49c8:
    if (ctx->pc == 0x2F49C8u) {
        ctx->pc = 0x2F49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49C4u;
        // 0x2f49c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F49CCu;
        goto label_2f49cc;
    }
    ctx->pc = 0x2F49C4u;
    SET_GPR_U32(ctx, 31, 0x2F49CCu);
    ctx->pc = 0x2F49C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F49C4u;
    // 0x2f49c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB700u, 0x2F49C4u, 0x2F49CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F49CCu;
label_2f49cc:
    // 0x2f49cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f49ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f49d0:
    // 0x2f49d0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f49d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f49d4:
    // 0x2f49d4: 0x8c443134  lw          $a0, 0x3134($v0)
    ctx->pc = 0x2f49d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
label_2f49d8:
    // 0x2f49d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f49d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f49dc:
    // 0x2f49dc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2f49dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_2f49e0:
    // 0x2f49e0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2f49e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f49e4:
    // 0x2f49e4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f49e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f49e8:
    // 0x2f49e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f49e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f49ec:
    // 0x2f49ec: 0xc0c2410  jal         func_309040
label_2f49f0:
    if (ctx->pc == 0x2F49F0u) {
        ctx->pc = 0x2F49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49ECu;
        // 0x2f49f0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F49F4u;
        goto label_2f49f4;
    }
    ctx->pc = 0x2F49ECu;
    SET_GPR_U32(ctx, 31, 0x2F49F4u);
    ctx->pc = 0x2F49F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F49ECu;
    // 0x2f49f0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309040u, 0x2F49ECu, 0x2F49F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F49F4u;
label_2f49f4:
    // 0x2f49f4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2f49f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f49f8:
    // 0x2f49f8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f49f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f49fc:
    // 0x2f49fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f4a00:
    // 0x2f4a00: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f4a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f4a04:
    // 0x2f4a04: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f4a08:
    if (ctx->pc == 0x2F4A08u) {
        ctx->pc = 0x2F4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A04u;
        // 0x2f4a08: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4A0Cu;
        goto label_2f4a0c;
    }
    ctx->pc = 0x2F4A04u;
    {
        const bool branch_taken_0x2f4a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A04u;
        // 0x2f4a08: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4a04) {
            ctx->pc = 0x2F4A20u;
            goto label_2f4a20;
        }
    }
    ctx->pc = 0x2F4A0Cu;
label_2f4a0c:
    // 0x2f4a0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4a10:
    // 0x2f4a10: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4a14:
    // 0x2f4a14: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4a18:
    // 0x2f4a18: 0xa0f809  jalr        $a1
label_2f4a1c:
    if (ctx->pc == 0x2F4A1Cu) {
        ctx->pc = 0x2F4A20u;
        goto label_2f4a20;
    }
    ctx->pc = 0x2F4A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4A20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4A18u, 0x2F4A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4A20u;
label_2f4a20:
    // 0x2f4a20: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f4a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4a24:
    // 0x2f4a24: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4a28:
    // 0x2f4a28: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2f4a28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f4a2c:
    // 0x2f4a2c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f4a2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4a30:
    // 0x2f4a30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f4a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f4a34:
    // 0x2f4a34: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f4a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f4a38:
    // 0x2f4a38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f4a3c:
    if (ctx->pc == 0x2F4A3Cu) {
        ctx->pc = 0x2F4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A38u;
        // 0x2f4a3c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4A40u;
        goto label_2f4a40;
    }
    ctx->pc = 0x2F4A38u;
    {
        const bool branch_taken_0x2f4a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A38u;
        // 0x2f4a3c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4a38) {
            ctx->pc = 0x2F4A54u;
            goto label_2f4a54;
        }
    }
    ctx->pc = 0x2F4A40u;
label_2f4a40:
    // 0x2f4a40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4a44:
    // 0x2f4a44: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4a48:
    // 0x2f4a48: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4a4c:
    // 0x2f4a4c: 0xa0f809  jalr        $a1
label_2f4a50:
    if (ctx->pc == 0x2F4A50u) {
        ctx->pc = 0x2F4A54u;
        goto label_2f4a54;
    }
    ctx->pc = 0x2F4A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4A54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4A4Cu, 0x2F4A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4A54u;
label_2f4a54:
    // 0x2f4a54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f4a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f4a58:
    // 0x2f4a58: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f4a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f4a5c:
    // 0x2f4a5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f4a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f4a60:
    // 0x2f4a60: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f4a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f4a64:
    // 0x2f4a64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f4a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2f4a68:
    // 0x2f4a68: 0x3e00008  jr          $ra
label_2f4a6c:
    if (ctx->pc == 0x2F4A6Cu) {
        ctx->pc = 0x2F4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A68u;
        // 0x2f4a6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4A70u;
        goto label_fallthrough_0x2f4a68;
    }
    ctx->pc = 0x2F4A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A68u;
        // 0x2f4a6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f4a68:
    ctx->pc = 0x2F4A70u;
}
