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

// Function: sub_003838E8
// Address: 0x3838e8 - 0x383a38
void sub_003838E8_0x3838e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003838E8_0x3838e8");
#endif

    switch (ctx->pc) {
        case 0x3838e8u: goto label_3838e8;
        case 0x3838ecu: goto label_3838ec;
        case 0x3838f0u: goto label_3838f0;
        case 0x3838f4u: goto label_3838f4;
        case 0x3838f8u: goto label_3838f8;
        case 0x3838fcu: goto label_3838fc;
        case 0x383900u: goto label_383900;
        case 0x383904u: goto label_383904;
        case 0x383908u: goto label_383908;
        case 0x38390cu: goto label_38390c;
        case 0x383910u: goto label_383910;
        case 0x383914u: goto label_383914;
        case 0x383918u: goto label_383918;
        case 0x38391cu: goto label_38391c;
        case 0x383920u: goto label_383920;
        case 0x383924u: goto label_383924;
        case 0x383928u: goto label_383928;
        case 0x38392cu: goto label_38392c;
        case 0x383930u: goto label_383930;
        case 0x383934u: goto label_383934;
        case 0x383938u: goto label_383938;
        case 0x38393cu: goto label_38393c;
        case 0x383940u: goto label_383940;
        case 0x383944u: goto label_383944;
        case 0x383948u: goto label_383948;
        case 0x38394cu: goto label_38394c;
        case 0x383950u: goto label_383950;
        case 0x383954u: goto label_383954;
        case 0x383958u: goto label_383958;
        case 0x38395cu: goto label_38395c;
        case 0x383960u: goto label_383960;
        case 0x383964u: goto label_383964;
        case 0x383968u: goto label_383968;
        case 0x38396cu: goto label_38396c;
        case 0x383970u: goto label_383970;
        case 0x383974u: goto label_383974;
        case 0x383978u: goto label_383978;
        case 0x38397cu: goto label_38397c;
        case 0x383980u: goto label_383980;
        case 0x383984u: goto label_383984;
        case 0x383988u: goto label_383988;
        case 0x38398cu: goto label_38398c;
        case 0x383990u: goto label_383990;
        case 0x383994u: goto label_383994;
        case 0x383998u: goto label_383998;
        case 0x38399cu: goto label_38399c;
        case 0x3839a0u: goto label_3839a0;
        case 0x3839a4u: goto label_3839a4;
        case 0x3839a8u: goto label_3839a8;
        case 0x3839acu: goto label_3839ac;
        case 0x3839b0u: goto label_3839b0;
        case 0x3839b4u: goto label_3839b4;
        case 0x3839b8u: goto label_3839b8;
        case 0x3839bcu: goto label_3839bc;
        case 0x3839c0u: goto label_3839c0;
        case 0x3839c4u: goto label_3839c4;
        case 0x3839c8u: goto label_3839c8;
        case 0x3839ccu: goto label_3839cc;
        case 0x3839d0u: goto label_3839d0;
        case 0x3839d4u: goto label_3839d4;
        case 0x3839d8u: goto label_3839d8;
        case 0x3839dcu: goto label_3839dc;
        case 0x3839e0u: goto label_3839e0;
        case 0x3839e4u: goto label_3839e4;
        case 0x3839e8u: goto label_3839e8;
        case 0x3839ecu: goto label_3839ec;
        case 0x3839f0u: goto label_3839f0;
        case 0x3839f4u: goto label_3839f4;
        case 0x3839f8u: goto label_3839f8;
        case 0x3839fcu: goto label_3839fc;
        case 0x383a00u: goto label_383a00;
        case 0x383a04u: goto label_383a04;
        case 0x383a08u: goto label_383a08;
        case 0x383a0cu: goto label_383a0c;
        case 0x383a10u: goto label_383a10;
        case 0x383a14u: goto label_383a14;
        case 0x383a18u: goto label_383a18;
        case 0x383a1cu: goto label_383a1c;
        case 0x383a20u: goto label_383a20;
        case 0x383a24u: goto label_383a24;
        case 0x383a28u: goto label_383a28;
        case 0x383a2cu: goto label_383a2c;
        case 0x383a30u: goto label_383a30;
        case 0x383a34u: goto label_383a34;
        default: break;
    }

    ctx->pc = 0x3838e8u;

label_3838e8:
    // 0x3838e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3838e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3838ec:
    // 0x3838ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3838ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3838f0:
    // 0x3838f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3838f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3838f4:
    // 0x3838f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3838f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3838f8:
    // 0x3838f8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3838f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3838fc:
    // 0x3838fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3838fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383900:
    // 0x383900: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x383900u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_383904:
    // 0x383904: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x383904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_383908:
    // 0x383908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38390c:
    // 0x38390c: 0x27925a68  addiu       $s2, $gp, 0x5A68
    ctx->pc = 0x38390cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 23144));
label_383910:
    // 0x383910: 0xc0e3caa  jal         func_38F2A8
label_383914:
    if (ctx->pc == 0x383914u) {
        ctx->pc = 0x383914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383910u;
        // 0x383914: 0x24c602d8  addiu       $a2, $a2, 0x2D8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383918u;
        goto label_383918;
    }
    ctx->pc = 0x383910u;
    SET_GPR_U32(ctx, 31, 0x383918u);
    ctx->pc = 0x383914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383910u;
    // 0x383914: 0x24c602d8  addiu       $a2, $a2, 0x2D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x383910u, 0x383918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383918u;
label_383918:
    // 0x383918: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x383918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38391c:
    // 0x38391c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x38391cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_383920:
    // 0x383920: 0x2442ead0  addiu       $v0, $v0, -0x1530
    ctx->pc = 0x383920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961872));
label_383924:
    // 0x383924: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x383924u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_383928:
    // 0x383928: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x383928u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_38392c:
    // 0x38392c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x38392cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_383930:
    // 0x383930: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x383930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_383934:
    // 0x383934: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_383938:
    if (ctx->pc == 0x383938u) {
        ctx->pc = 0x383938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383934u;
        // 0x383938: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38393Cu;
        goto label_38393c;
    }
    ctx->pc = 0x383934u;
    {
        const bool branch_taken_0x383934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x383938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383934u;
        // 0x383938: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383934) {
            ctx->pc = 0x383944u;
            goto label_383944;
        }
    }
    ctx->pc = 0x38393Cu;
label_38393c:
    // 0x38393c: 0xc115d28  jal         func_4574A0
label_383940:
    if (ctx->pc == 0x383940u) {
        ctx->pc = 0x383944u;
        goto label_383944;
    }
    ctx->pc = 0x38393Cu;
    SET_GPR_U32(ctx, 31, 0x383944u);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x38393Cu, 0x383944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383944u;
label_383944:
    // 0x383944: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x383944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_383948:
    // 0x383948: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_38394c:
    if (ctx->pc == 0x38394Cu) {
        ctx->pc = 0x38394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383948u;
        // 0x38394c: 0x8e300018  lw          $s0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383950u;
        goto label_383950;
    }
    ctx->pc = 0x383948u;
    {
        const bool branch_taken_0x383948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x383948) {
            ctx->pc = 0x38394Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383948u;
            // 0x38394c: 0x8e300018  lw          $s0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383998u;
            goto label_383998;
        }
    }
    ctx->pc = 0x383950u;
label_383950:
    // 0x383950: 0xc115ad6  jal         func_456B58
label_383954:
    if (ctx->pc == 0x383954u) {
        ctx->pc = 0x383958u;
        goto label_383958;
    }
    ctx->pc = 0x383950u;
    SET_GPR_U32(ctx, 31, 0x383958u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x383950u, 0x383958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383958u;
label_383958:
    // 0x383958: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x383958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38395c:
    // 0x38395c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38395cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_383960:
    // 0x383960: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x383960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_383964:
    // 0x383964: 0xa0f809  jalr        $a1
label_383968:
    if (ctx->pc == 0x383968u) {
        ctx->pc = 0x383968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383964u;
        // 0x383968: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38396Cu;
        goto label_38396c;
    }
    ctx->pc = 0x383964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38396Cu);
        ctx->pc = 0x383968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383964u;
        // 0x383968: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383964u, 0x38396Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38396Cu;
label_38396c:
    // 0x38396c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38396cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_383970:
    // 0x383970: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x383970u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_383974:
    // 0x383974: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x383974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_383978:
    // 0x383978: 0xa0f809  jalr        $a1
label_38397c:
    if (ctx->pc == 0x38397Cu) {
        ctx->pc = 0x38397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383978u;
        // 0x38397c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383980u;
        goto label_383980;
    }
    ctx->pc = 0x383978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x383980u);
        ctx->pc = 0x38397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383978u;
        // 0x38397c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383978u, 0x383980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383980u;
label_383980:
    // 0x383980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x383980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_383984:
    // 0x383984: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x383984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_383988:
    // 0x383988: 0xc115d5a  jal         func_457568
label_38398c:
    if (ctx->pc == 0x38398Cu) {
        ctx->pc = 0x38398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383988u;
        // 0x38398c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383990u;
        goto label_383990;
    }
    ctx->pc = 0x383988u;
    SET_GPR_U32(ctx, 31, 0x383990u);
    ctx->pc = 0x38398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383988u;
    // 0x38398c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383988u, 0x383990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383990u;
label_383990:
    // 0x383990: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x383990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_383994:
    // 0x383994: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x383994u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_383998:
    // 0x383998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x383998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38399c:
    // 0x38399c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x38399cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3839a0:
    // 0x3839a0: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x3839a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_3839a4:
    // 0x3839a4: 0xc115d5a  jal         func_457568
label_3839a8:
    if (ctx->pc == 0x3839A8u) {
        ctx->pc = 0x3839A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3839A4u;
        // 0x3839a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3839ACu;
        goto label_3839ac;
    }
    ctx->pc = 0x3839A4u;
    SET_GPR_U32(ctx, 31, 0x3839ACu);
    ctx->pc = 0x3839A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3839A4u;
    // 0x3839a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3839A4u, 0x3839ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3839ACu;
label_3839ac:
    // 0x3839ac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3839acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3839b0:
    // 0x3839b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3839b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3839b4:
    // 0x3839b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3839b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3839b8:
    // 0x3839b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3839b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3839bc:
    // 0x3839bc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3839bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3839c0:
    // 0x3839c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3839c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3839c4:
    // 0x3839c4: 0x3e00008  jr          $ra
label_3839c8:
    if (ctx->pc == 0x3839C8u) {
        ctx->pc = 0x3839C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3839C4u;
        // 0x3839c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3839CCu;
        goto label_3839cc;
    }
    ctx->pc = 0x3839C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3839C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3839C4u;
        // 0x3839c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3839C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3839CCu;
label_3839cc:
    // 0x3839cc: 0x0  nop
    ctx->pc = 0x3839ccu;
    // NOP
label_3839d0:
    // 0x3839d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3839d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3839d4:
    // 0x3839d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3839d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3839d8:
    // 0x3839d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3839d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3839dc:
    // 0x3839dc: 0x2442ead0  addiu       $v0, $v0, -0x1530
    ctx->pc = 0x3839dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961872));
label_3839e0:
    // 0x3839e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3839e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3839e4:
    // 0x3839e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3839e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3839e8:
    // 0x3839e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3839e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3839ec:
    // 0x3839ec: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3839ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3839f0:
    // 0x3839f0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3839f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3839f4:
    // 0x3839f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3839f8:
    if (ctx->pc == 0x3839F8u) {
        ctx->pc = 0x3839F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3839F4u;
        // 0x3839f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3839FCu;
        goto label_3839fc;
    }
    ctx->pc = 0x3839F4u;
    {
        const bool branch_taken_0x3839f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3839F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3839F4u;
        // 0x3839f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3839f4) {
            ctx->pc = 0x383A04u;
            goto label_383a04;
        }
    }
    ctx->pc = 0x3839FCu;
label_3839fc:
    // 0x3839fc: 0xc115d3c  jal         func_4574F0
label_383a00:
    if (ctx->pc == 0x383A00u) {
        ctx->pc = 0x383A04u;
        goto label_383a04;
    }
    ctx->pc = 0x3839FCu;
    SET_GPR_U32(ctx, 31, 0x383A04u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3839FCu, 0x383A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383A04u;
label_383a04:
    // 0x383a04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383a08:
    // 0x383a08: 0xc0e3ccc  jal         func_38F330
label_383a0c:
    if (ctx->pc == 0x383A0Cu) {
        ctx->pc = 0x383A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A08u;
        // 0x383a0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383A10u;
        goto label_383a10;
    }
    ctx->pc = 0x383A08u;
    SET_GPR_U32(ctx, 31, 0x383A10u);
    ctx->pc = 0x383A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383A08u;
    // 0x383a0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x383A08u, 0x383A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383A10u;
label_383a10:
    // 0x383a10: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x383a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_383a14:
    // 0x383a14: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_383a18:
    if (ctx->pc == 0x383A18u) {
        ctx->pc = 0x383A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A14u;
        // 0x383a18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383A1Cu;
        goto label_383a1c;
    }
    ctx->pc = 0x383A14u;
    {
        const bool branch_taken_0x383a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x383a14) {
            ctx->pc = 0x383A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383A14u;
            // 0x383a18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383A28u;
            goto label_383a28;
        }
    }
    ctx->pc = 0x383A1Cu;
label_383a1c:
    // 0x383a1c: 0xc115cfa  jal         func_4573E8
label_383a20:
    if (ctx->pc == 0x383A20u) {
        ctx->pc = 0x383A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A1Cu;
        // 0x383a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383A24u;
        goto label_383a24;
    }
    ctx->pc = 0x383A1Cu;
    SET_GPR_U32(ctx, 31, 0x383A24u);
    ctx->pc = 0x383A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383A1Cu;
    // 0x383a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x383A1Cu, 0x383A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383A24u;
label_383a24:
    // 0x383a24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383a28:
    // 0x383a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383a2c:
    // 0x383a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383a30:
    // 0x383a30: 0x3e00008  jr          $ra
label_383a34:
    if (ctx->pc == 0x383A34u) {
        ctx->pc = 0x383A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A30u;
        // 0x383a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383A38u;
        goto label_fallthrough_0x383a30;
    }
    ctx->pc = 0x383A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A30u;
        // 0x383a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x383a30:
    ctx->pc = 0x383A38u;
}
