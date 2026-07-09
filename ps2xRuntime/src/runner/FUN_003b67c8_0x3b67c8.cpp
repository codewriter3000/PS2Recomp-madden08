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

// Function: FUN_003b67c8
// Address: 0x3b67c8 - 0x3b6a60
void FUN_003b67c8_0x3b67c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b67c8_0x3b67c8");
#endif

    switch (ctx->pc) {
        case 0x3b67c8u: goto label_3b67c8;
        case 0x3b67ccu: goto label_3b67cc;
        case 0x3b67d0u: goto label_3b67d0;
        case 0x3b67d4u: goto label_3b67d4;
        case 0x3b67d8u: goto label_3b67d8;
        case 0x3b67dcu: goto label_3b67dc;
        case 0x3b67e0u: goto label_3b67e0;
        case 0x3b67e4u: goto label_3b67e4;
        case 0x3b67e8u: goto label_3b67e8;
        case 0x3b67ecu: goto label_3b67ec;
        case 0x3b67f0u: goto label_3b67f0;
        case 0x3b67f4u: goto label_3b67f4;
        case 0x3b67f8u: goto label_3b67f8;
        case 0x3b67fcu: goto label_3b67fc;
        case 0x3b6800u: goto label_3b6800;
        case 0x3b6804u: goto label_3b6804;
        case 0x3b6808u: goto label_3b6808;
        case 0x3b680cu: goto label_3b680c;
        case 0x3b6810u: goto label_3b6810;
        case 0x3b6814u: goto label_3b6814;
        case 0x3b6818u: goto label_3b6818;
        case 0x3b681cu: goto label_3b681c;
        case 0x3b6820u: goto label_3b6820;
        case 0x3b6824u: goto label_3b6824;
        case 0x3b6828u: goto label_3b6828;
        case 0x3b682cu: goto label_3b682c;
        case 0x3b6830u: goto label_3b6830;
        case 0x3b6834u: goto label_3b6834;
        case 0x3b6838u: goto label_3b6838;
        case 0x3b683cu: goto label_3b683c;
        case 0x3b6840u: goto label_3b6840;
        case 0x3b6844u: goto label_3b6844;
        case 0x3b6848u: goto label_3b6848;
        case 0x3b684cu: goto label_3b684c;
        case 0x3b6850u: goto label_3b6850;
        case 0x3b6854u: goto label_3b6854;
        case 0x3b6858u: goto label_3b6858;
        case 0x3b685cu: goto label_3b685c;
        case 0x3b6860u: goto label_3b6860;
        case 0x3b6864u: goto label_3b6864;
        case 0x3b6868u: goto label_3b6868;
        case 0x3b686cu: goto label_3b686c;
        case 0x3b6870u: goto label_3b6870;
        case 0x3b6874u: goto label_3b6874;
        case 0x3b6878u: goto label_3b6878;
        case 0x3b687cu: goto label_3b687c;
        case 0x3b6880u: goto label_3b6880;
        case 0x3b6884u: goto label_3b6884;
        case 0x3b6888u: goto label_3b6888;
        case 0x3b688cu: goto label_3b688c;
        case 0x3b6890u: goto label_3b6890;
        case 0x3b6894u: goto label_3b6894;
        case 0x3b6898u: goto label_3b6898;
        case 0x3b689cu: goto label_3b689c;
        case 0x3b68a0u: goto label_3b68a0;
        case 0x3b68a4u: goto label_3b68a4;
        case 0x3b68a8u: goto label_3b68a8;
        case 0x3b68acu: goto label_3b68ac;
        case 0x3b68b0u: goto label_3b68b0;
        case 0x3b68b4u: goto label_3b68b4;
        case 0x3b68b8u: goto label_3b68b8;
        case 0x3b68bcu: goto label_3b68bc;
        case 0x3b68c0u: goto label_3b68c0;
        case 0x3b68c4u: goto label_3b68c4;
        case 0x3b68c8u: goto label_3b68c8;
        case 0x3b68ccu: goto label_3b68cc;
        case 0x3b68d0u: goto label_3b68d0;
        case 0x3b68d4u: goto label_3b68d4;
        case 0x3b68d8u: goto label_3b68d8;
        case 0x3b68dcu: goto label_3b68dc;
        case 0x3b68e0u: goto label_3b68e0;
        case 0x3b68e4u: goto label_3b68e4;
        case 0x3b68e8u: goto label_3b68e8;
        case 0x3b68ecu: goto label_3b68ec;
        case 0x3b68f0u: goto label_3b68f0;
        case 0x3b68f4u: goto label_3b68f4;
        case 0x3b68f8u: goto label_3b68f8;
        case 0x3b68fcu: goto label_3b68fc;
        case 0x3b6900u: goto label_3b6900;
        case 0x3b6904u: goto label_3b6904;
        case 0x3b6908u: goto label_3b6908;
        case 0x3b690cu: goto label_3b690c;
        case 0x3b6910u: goto label_3b6910;
        case 0x3b6914u: goto label_3b6914;
        case 0x3b6918u: goto label_3b6918;
        case 0x3b691cu: goto label_3b691c;
        case 0x3b6920u: goto label_3b6920;
        case 0x3b6924u: goto label_3b6924;
        case 0x3b6928u: goto label_3b6928;
        case 0x3b692cu: goto label_3b692c;
        case 0x3b6930u: goto label_3b6930;
        case 0x3b6934u: goto label_3b6934;
        case 0x3b6938u: goto label_3b6938;
        case 0x3b693cu: goto label_3b693c;
        case 0x3b6940u: goto label_3b6940;
        case 0x3b6944u: goto label_3b6944;
        case 0x3b6948u: goto label_3b6948;
        case 0x3b694cu: goto label_3b694c;
        case 0x3b6950u: goto label_3b6950;
        case 0x3b6954u: goto label_3b6954;
        case 0x3b6958u: goto label_3b6958;
        case 0x3b695cu: goto label_3b695c;
        case 0x3b6960u: goto label_3b6960;
        case 0x3b6964u: goto label_3b6964;
        case 0x3b6968u: goto label_3b6968;
        case 0x3b696cu: goto label_3b696c;
        case 0x3b6970u: goto label_3b6970;
        case 0x3b6974u: goto label_3b6974;
        case 0x3b6978u: goto label_3b6978;
        case 0x3b697cu: goto label_3b697c;
        case 0x3b6980u: goto label_3b6980;
        case 0x3b6984u: goto label_3b6984;
        case 0x3b6988u: goto label_3b6988;
        case 0x3b698cu: goto label_3b698c;
        case 0x3b6990u: goto label_3b6990;
        case 0x3b6994u: goto label_3b6994;
        case 0x3b6998u: goto label_3b6998;
        case 0x3b699cu: goto label_3b699c;
        case 0x3b69a0u: goto label_3b69a0;
        case 0x3b69a4u: goto label_3b69a4;
        case 0x3b69a8u: goto label_3b69a8;
        case 0x3b69acu: goto label_3b69ac;
        case 0x3b69b0u: goto label_3b69b0;
        case 0x3b69b4u: goto label_3b69b4;
        case 0x3b69b8u: goto label_3b69b8;
        case 0x3b69bcu: goto label_3b69bc;
        case 0x3b69c0u: goto label_3b69c0;
        case 0x3b69c4u: goto label_3b69c4;
        case 0x3b69c8u: goto label_3b69c8;
        case 0x3b69ccu: goto label_3b69cc;
        case 0x3b69d0u: goto label_3b69d0;
        case 0x3b69d4u: goto label_3b69d4;
        case 0x3b69d8u: goto label_3b69d8;
        case 0x3b69dcu: goto label_3b69dc;
        case 0x3b69e0u: goto label_3b69e0;
        case 0x3b69e4u: goto label_3b69e4;
        case 0x3b69e8u: goto label_3b69e8;
        case 0x3b69ecu: goto label_3b69ec;
        case 0x3b69f0u: goto label_3b69f0;
        case 0x3b69f4u: goto label_3b69f4;
        case 0x3b69f8u: goto label_3b69f8;
        case 0x3b69fcu: goto label_3b69fc;
        case 0x3b6a00u: goto label_3b6a00;
        case 0x3b6a04u: goto label_3b6a04;
        case 0x3b6a08u: goto label_3b6a08;
        case 0x3b6a0cu: goto label_3b6a0c;
        case 0x3b6a10u: goto label_3b6a10;
        case 0x3b6a14u: goto label_3b6a14;
        case 0x3b6a18u: goto label_3b6a18;
        case 0x3b6a1cu: goto label_3b6a1c;
        case 0x3b6a20u: goto label_3b6a20;
        case 0x3b6a24u: goto label_3b6a24;
        case 0x3b6a28u: goto label_3b6a28;
        case 0x3b6a2cu: goto label_3b6a2c;
        case 0x3b6a30u: goto label_3b6a30;
        case 0x3b6a34u: goto label_3b6a34;
        case 0x3b6a38u: goto label_3b6a38;
        case 0x3b6a3cu: goto label_3b6a3c;
        case 0x3b6a40u: goto label_3b6a40;
        case 0x3b6a44u: goto label_3b6a44;
        case 0x3b6a48u: goto label_3b6a48;
        case 0x3b6a4cu: goto label_3b6a4c;
        case 0x3b6a50u: goto label_3b6a50;
        case 0x3b6a54u: goto label_3b6a54;
        case 0x3b6a58u: goto label_3b6a58;
        case 0x3b6a5cu: goto label_3b6a5c;
        default: break;
    }

    ctx->pc = 0x3b67c8u;

label_3b67c8:
    // 0x3b67c8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3b67c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3b67cc:
    // 0x3b67cc: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3b67ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_3b67d0:
    // 0x3b67d0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x3b67d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_3b67d4:
    // 0x3b67d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b67d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b67d8:
    // 0x3b67d8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3b67d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_3b67dc:
    // 0x3b67dc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3b67dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b67e0:
    // 0x3b67e0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x3b67e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_3b67e4:
    // 0x3b67e4: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x3b67e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_3b67e8:
    // 0x3b67e8: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x3b67e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_3b67ec:
    // 0x3b67ec: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3b67ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_3b67f0:
    // 0x3b67f0: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3b67f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_3b67f4:
    // 0x3b67f4: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x3b67f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_3b67f8:
    // 0x3b67f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3b67f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_3b67fc:
    // 0x3b67fc: 0xc115ad6  jal         func_456B58
label_3b6800:
    if (ctx->pc == 0x3B6800u) {
        ctx->pc = 0x3B6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B67FCu;
        // 0x3b6800: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6804u;
        goto label_3b6804;
    }
    ctx->pc = 0x3B67FCu;
    SET_GPR_U32(ctx, 31, 0x3B6804u);
    ctx->pc = 0x3B6800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B67FCu;
    // 0x3b6800: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B67FCu, 0x3B6804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6804u;
label_3b6804:
    // 0x3b6804: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b6804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b6808:
    // 0x3b6808: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b6808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b680c:
    // 0x3b680c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b680cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b6810:
    // 0x3b6810: 0xa0f809  jalr        $a1
label_3b6814:
    if (ctx->pc == 0x3B6814u) {
        ctx->pc = 0x3B6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6810u;
        // 0x3b6814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6818u;
        goto label_3b6818;
    }
    ctx->pc = 0x3B6810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B6818u);
        ctx->pc = 0x3B6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6810u;
        // 0x3b6814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6810u, 0x3B6818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6818u;
label_3b6818:
    // 0x3b6818: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b681c:
    // 0x3b681c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b681cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6820:
    // 0x3b6820: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b6820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b6824:
    // 0x3b6824: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3b6824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b6828:
    // 0x3b6828: 0xc0f809  jalr        $a2
label_3b682c:
    if (ctx->pc == 0x3B682Cu) {
        ctx->pc = 0x3B682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6828u;
        // 0x3b682c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6830u;
        goto label_3b6830;
    }
    ctx->pc = 0x3B6828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6830u);
        ctx->pc = 0x3B682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6828u;
        // 0x3b682c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6828u, 0x3B6830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6830u;
label_3b6830:
    // 0x3b6830: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6834:
    // 0x3b6834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6838:
    // 0x3b6838: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b6838u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b683c:
    // 0x3b683c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3b683cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b6840:
    // 0x3b6840: 0xc0f809  jalr        $a2
label_3b6844:
    if (ctx->pc == 0x3B6844u) {
        ctx->pc = 0x3B6844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6840u;
        // 0x3b6844: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6848u;
        goto label_3b6848;
    }
    ctx->pc = 0x3B6840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6848u);
        ctx->pc = 0x3B6844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6840u;
        // 0x3b6844: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6840u, 0x3B6848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6848u;
label_3b6848:
    // 0x3b6848: 0xc117170  jal         func_45C5C0
label_3b684c:
    if (ctx->pc == 0x3B684Cu) {
        ctx->pc = 0x3B684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6848u;
        // 0x3b684c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6850u;
        goto label_3b6850;
    }
    ctx->pc = 0x3B6848u;
    SET_GPR_U32(ctx, 31, 0x3B6850u);
    ctx->pc = 0x3B684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6848u;
    // 0x3b684c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B6848u, 0x3B6850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6850u;
label_3b6850:
    // 0x3b6850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b6850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6854:
    // 0x3b6854: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b6854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b6858:
    // 0x3b6858: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x3b6858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_3b685c:
    // 0x3b685c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3b685cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6860:
    // 0x3b6860: 0xc11600c  jal         func_458030
label_3b6864:
    if (ctx->pc == 0x3B6864u) {
        ctx->pc = 0x3B6864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6860u;
        // 0x3b6864: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6868u;
        goto label_3b6868;
    }
    ctx->pc = 0x3B6860u;
    SET_GPR_U32(ctx, 31, 0x3B6868u);
    ctx->pc = 0x3B6864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6860u;
    // 0x3b6864: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3B6860u, 0x3B6868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6868u;
label_3b6868:
    // 0x3b6868: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3b6868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3b686c:
    // 0x3b686c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3b686cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6870:
    // 0x3b6870: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x3b6870u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b6874:
    // 0x3b6874: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x3b6874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_3b6878:
    // 0x3b6878: 0xc11600c  jal         func_458030
label_3b687c:
    if (ctx->pc == 0x3B687Cu) {
        ctx->pc = 0x3B687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6878u;
        // 0x3b687c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6880u;
        goto label_3b6880;
    }
    ctx->pc = 0x3B6878u;
    SET_GPR_U32(ctx, 31, 0x3B6880u);
    ctx->pc = 0x3B687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6878u;
    // 0x3b687c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3B6878u, 0x3B6880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6880u;
label_3b6880:
    // 0x3b6880: 0x8eb40014  lw          $s4, 0x14($s5)
    ctx->pc = 0x3b6880u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_3b6884:
    // 0x3b6884: 0x12800052  beqz        $s4, . + 4 + (0x52 << 2)
label_3b6888:
    if (ctx->pc == 0x3B6888u) {
        ctx->pc = 0x3B6888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6884u;
        // 0x3b6888: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B688Cu;
        goto label_3b688c;
    }
    ctx->pc = 0x3B6884u;
    {
        const bool branch_taken_0x3b6884 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6884u;
        // 0x3b6888: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6884) {
            ctx->pc = 0x3B69D0u;
            goto label_3b69d0;
        }
    }
    ctx->pc = 0x3B688Cu;
label_3b688c:
    // 0x3b688c: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x3b688cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b6890:
    // 0x3b6890: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3b6890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b6894:
    // 0x3b6894: 0x0  nop
    ctx->pc = 0x3b6894u;
    // NOP
label_3b6898:
    // 0x3b6898: 0xc116efa  jal         func_45BBE8
label_3b689c:
    if (ctx->pc == 0x3B689Cu) {
        ctx->pc = 0x3B689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6898u;
        // 0x3b689c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B68A0u;
        goto label_3b68a0;
    }
    ctx->pc = 0x3B6898u;
    SET_GPR_U32(ctx, 31, 0x3B68A0u);
    ctx->pc = 0x3B689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6898u;
    // 0x3b689c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B6898u, 0x3B68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B68A0u;
label_3b68a0:
    // 0x3b68a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b68a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b68a4:
    // 0x3b68a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b68a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b68a8:
    // 0x3b68a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b68a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b68ac:
    // 0x3b68ac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b68acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b68b0:
    // 0x3b68b0: 0x40f809  jalr        $v0
label_3b68b4:
    if (ctx->pc == 0x3B68B4u) {
        ctx->pc = 0x3B68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B68B0u;
        // 0x3b68b4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B68B8u;
        goto label_3b68b8;
    }
    ctx->pc = 0x3B68B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B68B8u);
        ctx->pc = 0x3B68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B68B0u;
        // 0x3b68b4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B68B0u, 0x3B68B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B68B8u;
label_3b68b8:
    // 0x3b68b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b68b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b68bc:
    // 0x3b68bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b68bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b68c0:
    // 0x3b68c0: 0xc117104  jal         func_45C410
label_3b68c4:
    if (ctx->pc == 0x3B68C4u) {
        ctx->pc = 0x3B68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B68C0u;
        // 0x3b68c4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B68C8u;
        goto label_3b68c8;
    }
    ctx->pc = 0x3B68C0u;
    SET_GPR_U32(ctx, 31, 0x3B68C8u);
    ctx->pc = 0x3B68C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B68C0u;
    // 0x3b68c4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3B68C0u, 0x3B68C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B68C8u;
label_3b68c8:
    // 0x3b68c8: 0xc1eb99e  jal         func_7AE678
label_3b68cc:
    if (ctx->pc == 0x3B68CCu) {
        ctx->pc = 0x3B68CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B68C8u;
        // 0x3b68cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B68D0u;
        goto label_3b68d0;
    }
    ctx->pc = 0x3B68C8u;
    SET_GPR_U32(ctx, 31, 0x3B68D0u);
    ctx->pc = 0x3B68CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B68C8u;
    // 0x3b68cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3B68C8u, 0x3B68D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B68D0u;
label_3b68d0:
    // 0x3b68d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3b68d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b68d4:
    // 0x3b68d4: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x3b68d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3b68d8:
    // 0x3b68d8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3b68dc:
    if (ctx->pc == 0x3B68DCu) {
        ctx->pc = 0x3B68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B68D8u;
        // 0x3b68dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B68E0u;
        goto label_3b68e0;
    }
    ctx->pc = 0x3B68D8u;
    {
        const bool branch_taken_0x3b68d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B68D8u;
        // 0x3b68dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b68d8) {
            ctx->pc = 0x3B6904u;
            goto label_3b6904;
        }
    }
    ctx->pc = 0x3B68E0u;
label_3b68e0:
    // 0x3b68e0: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x3b68e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
label_3b68e4:
    // 0x3b68e4: 0x27c51d58  addiu       $a1, $fp, 0x1D58
    ctx->pc = 0x3b68e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 7512));
label_3b68e8:
    // 0x3b68e8: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x3b68e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_3b68ec:
    // 0x3b68ec: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3b68ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b68f0:
    // 0x3b68f0: 0xc1eb944  jal         func_7AE510
label_3b68f4:
    if (ctx->pc == 0x3B68F4u) {
        ctx->pc = 0x3B68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B68F0u;
        // 0x3b68f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B68F8u;
        goto label_3b68f8;
    }
    ctx->pc = 0x3B68F0u;
    SET_GPR_U32(ctx, 31, 0x3B68F8u);
    ctx->pc = 0x3B68F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B68F0u;
    // 0x3b68f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3B68F0u, 0x3B68F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B68F8u;
label_3b68f8:
    // 0x3b68f8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3b68fc:
    if (ctx->pc == 0x3B68FCu) {
        ctx->pc = 0x3B68FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B68F8u;
        // 0x3b68fc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6900u;
        goto label_3b6900;
    }
    ctx->pc = 0x3B68F8u;
    {
        const bool branch_taken_0x3b68f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b68f8) {
            ctx->pc = 0x3B68FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B68F8u;
            // 0x3b68fc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6900u;
            goto label_3b6900;
        }
    }
    ctx->pc = 0x3B6900u;
label_3b6900:
    // 0x3b6900: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3b6900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3b6904:
    // 0x3b6904: 0xc0edb42  jal         func_3B6D08
label_3b6908:
    if (ctx->pc == 0x3B6908u) {
        ctx->pc = 0x3B6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6904u;
        // 0x3b6908: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B690Cu;
        goto label_3b690c;
    }
    ctx->pc = 0x3B6904u;
    SET_GPR_U32(ctx, 31, 0x3B690Cu);
    ctx->pc = 0x3B6908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6904u;
    // 0x3b6908: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6D08u, 0x3B6904u, 0x3B690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B690Cu;
label_3b690c:
    // 0x3b690c: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
label_3b6910:
    if (ctx->pc == 0x3B6910u) {
        ctx->pc = 0x3B6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B690Cu;
        // 0x3b6910: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6914u;
        goto label_3b6914;
    }
    ctx->pc = 0x3B690Cu;
    {
        const bool branch_taken_0x3b690c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b690c) {
            ctx->pc = 0x3B6910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B690Cu;
            // 0x3b6910: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B69C4u;
            goto label_3b69c4;
        }
    }
    ctx->pc = 0x3B6914u;
label_3b6914:
    // 0x3b6914: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b6914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b6918:
    // 0x3b6918: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b6918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b691c:
    // 0x3b691c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3b691cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b6920:
    // 0x3b6920: 0x40f809  jalr        $v0
label_3b6924:
    if (ctx->pc == 0x3B6924u) {
        ctx->pc = 0x3B6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6920u;
        // 0x3b6924: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6928u;
        goto label_3b6928;
    }
    ctx->pc = 0x3B6920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6928u);
        ctx->pc = 0x3B6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6920u;
        // 0x3b6924: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6920u, 0x3B6928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6928u;
label_3b6928:
    // 0x3b6928: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3b6928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b692c:
    // 0x3b692c: 0x54430025  bnel        $v0, $v1, . + 4 + (0x25 << 2)
label_3b6930:
    if (ctx->pc == 0x3B6930u) {
        ctx->pc = 0x3B6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B692Cu;
        // 0x3b6930: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6934u;
        goto label_3b6934;
    }
    ctx->pc = 0x3B692Cu;
    {
        const bool branch_taken_0x3b692c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3b692c) {
            ctx->pc = 0x3B6930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B692Cu;
            // 0x3b6930: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B69C4u;
            goto label_3b69c4;
        }
    }
    ctx->pc = 0x3B6934u;
label_3b6934:
    // 0x3b6934: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b6934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b6938:
    // 0x3b6938: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3b6938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3b693c:
    // 0x3b693c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3b693cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3b6940:
    // 0x3b6940: 0x40f809  jalr        $v0
label_3b6944:
    if (ctx->pc == 0x3B6944u) {
        ctx->pc = 0x3B6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6940u;
        // 0x3b6944: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6948u;
        goto label_3b6948;
    }
    ctx->pc = 0x3B6940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6948u);
        ctx->pc = 0x3B6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6940u;
        // 0x3b6944: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6940u, 0x3B6948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6948u;
label_3b6948:
    // 0x3b6948: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b6948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b694c:
    // 0x3b694c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b694cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6950:
    // 0x3b6950: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b6950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b6954:
    // 0x3b6954: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b6954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b6958:
    // 0x3b6958: 0x40f809  jalr        $v0
label_3b695c:
    if (ctx->pc == 0x3B695Cu) {
        ctx->pc = 0x3B695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6958u;
        // 0x3b695c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6960u;
        goto label_3b6960;
    }
    ctx->pc = 0x3B6958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6960u);
        ctx->pc = 0x3B695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6958u;
        // 0x3b695c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6958u, 0x3B6960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6960u;
label_3b6960:
    // 0x3b6960: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b6960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6964:
    // 0x3b6964: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3b6964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b6968:
    // 0x3b6968: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
label_3b696c:
    if (ctx->pc == 0x3B696Cu) {
        ctx->pc = 0x3B696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6968u;
        // 0x3b696c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6970u;
        goto label_3b6970;
    }
    ctx->pc = 0x3B6968u;
    {
        const bool branch_taken_0x3b6968 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6968u;
        // 0x3b696c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6968) {
            ctx->pc = 0x3B699Cu;
            goto label_3b699c;
        }
    }
    ctx->pc = 0x3B6970u;
label_3b6970:
    // 0x3b6970: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3b6970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b6974:
    // 0x3b6974: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b6974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6978:
    // 0x3b6978: 0xc1161a0  jal         func_458680
label_3b697c:
    if (ctx->pc == 0x3B697Cu) {
        ctx->pc = 0x3B697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6978u;
        // 0x3b697c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6980u;
        goto label_3b6980;
    }
    ctx->pc = 0x3B6978u;
    SET_GPR_U32(ctx, 31, 0x3B6980u);
    ctx->pc = 0x3B697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6978u;
    // 0x3b697c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B6978u, 0x3B6980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6980u;
label_3b6980:
    // 0x3b6980: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3b6980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6984:
    // 0x3b6984: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b6984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b6988:
    // 0x3b6988: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3b6988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b698c:
    // 0x3b698c: 0xc1161a0  jal         func_458680
label_3b6990:
    if (ctx->pc == 0x3B6990u) {
        ctx->pc = 0x3B6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B698Cu;
        // 0x3b6990: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6994u;
        goto label_3b6994;
    }
    ctx->pc = 0x3B698Cu;
    SET_GPR_U32(ctx, 31, 0x3B6994u);
    ctx->pc = 0x3B6990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B698Cu;
    // 0x3b6990: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B698Cu, 0x3B6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6994u;
label_3b6994:
    // 0x3b6994: 0x1000000b  b           . + 4 + (0xB << 2)
label_3b6998:
    if (ctx->pc == 0x3B6998u) {
        ctx->pc = 0x3B6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6994u;
        // 0x3b6998: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B699Cu;
        goto label_3b699c;
    }
    ctx->pc = 0x3B6994u;
    {
        const bool branch_taken_0x3b6994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6994u;
        // 0x3b6998: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6994) {
            ctx->pc = 0x3B69C4u;
            goto label_3b69c4;
        }
    }
    ctx->pc = 0x3B699Cu;
label_3b699c:
    // 0x3b699c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3b699cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b69a0:
    // 0x3b69a0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b69a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b69a4:
    // 0x3b69a4: 0xc1161a0  jal         func_458680
label_3b69a8:
    if (ctx->pc == 0x3B69A8u) {
        ctx->pc = 0x3B69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B69A4u;
        // 0x3b69a8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B69ACu;
        goto label_3b69ac;
    }
    ctx->pc = 0x3B69A4u;
    SET_GPR_U32(ctx, 31, 0x3B69ACu);
    ctx->pc = 0x3B69A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B69A4u;
    // 0x3b69a8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B69A4u, 0x3B69ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B69ACu;
label_3b69ac:
    // 0x3b69ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b69acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b69b0:
    // 0x3b69b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3b69b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b69b4:
    // 0x3b69b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b69b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b69b8:
    // 0x3b69b8: 0xc1161a0  jal         func_458680
label_3b69bc:
    if (ctx->pc == 0x3B69BCu) {
        ctx->pc = 0x3B69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B69B8u;
        // 0x3b69bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B69C0u;
        goto label_3b69c0;
    }
    ctx->pc = 0x3B69B8u;
    SET_GPR_U32(ctx, 31, 0x3B69C0u);
    ctx->pc = 0x3B69BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B69B8u;
    // 0x3b69bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B69B8u, 0x3B69C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B69C0u;
label_3b69c0:
    // 0x3b69c0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3b69c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3b69c4:
    // 0x3b69c4: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x3b69c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3b69c8:
    // 0x3b69c8: 0x5440ffb3  bnel        $v0, $zero, . + 4 + (-0x4D << 2)
label_3b69cc:
    if (ctx->pc == 0x3B69CCu) {
        ctx->pc = 0x3B69CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B69C8u;
        // 0x3b69cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B69D0u;
        goto label_3b69d0;
    }
    ctx->pc = 0x3B69C8u;
    {
        const bool branch_taken_0x3b69c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b69c8) {
            ctx->pc = 0x3B69CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B69C8u;
            // 0x3b69cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3b6898;
        }
    }
    ctx->pc = 0x3B69D0u;
label_3b69d0:
    // 0x3b69d0: 0x26d00098  addiu       $s0, $s6, 0x98
    ctx->pc = 0x3b69d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 152));
label_3b69d4:
    // 0x3b69d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b69d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b69d8:
    // 0x3b69d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b69d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b69dc:
    // 0x3b69dc: 0xc1eb53a  jal         func_7AD4E8
label_3b69e0:
    if (ctx->pc == 0x3B69E0u) {
        ctx->pc = 0x3B69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B69DCu;
        // 0x3b69e0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B69E4u;
        goto label_3b69e4;
    }
    ctx->pc = 0x3B69DCu;
    SET_GPR_U32(ctx, 31, 0x3B69E4u);
    ctx->pc = 0x3B69E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B69DCu;
    // 0x3b69e0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3B69DCu, 0x3B69E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B69E4u;
label_3b69e4:
    // 0x3b69e4: 0x26d100a0  addiu       $s1, $s6, 0xA0
    ctx->pc = 0x3b69e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 160));
label_3b69e8:
    // 0x3b69e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b69e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b69ec:
    // 0x3b69ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b69ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b69f0:
    // 0x3b69f0: 0xc116538  jal         func_4594E0
label_3b69f4:
    if (ctx->pc == 0x3B69F4u) {
        ctx->pc = 0x3B69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B69F0u;
        // 0x3b69f4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B69F8u;
        goto label_3b69f8;
    }
    ctx->pc = 0x3B69F0u;
    SET_GPR_U32(ctx, 31, 0x3B69F8u);
    ctx->pc = 0x3B69F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B69F0u;
    // 0x3b69f4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4594E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4594E0u, 0x3B69F0u, 0x3B69F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B69F8u;
label_3b69f8:
    // 0x3b69f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b69f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b69fc:
    // 0x3b69fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b69fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6a00:
    // 0x3b6a00: 0xc1eb53a  jal         func_7AD4E8
label_3b6a04:
    if (ctx->pc == 0x3B6A04u) {
        ctx->pc = 0x3B6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6A00u;
        // 0x3b6a04: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6A08u;
        goto label_3b6a08;
    }
    ctx->pc = 0x3B6A00u;
    SET_GPR_U32(ctx, 31, 0x3B6A08u);
    ctx->pc = 0x3B6A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6A00u;
    // 0x3b6a04: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3B6A00u, 0x3B6A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6A08u;
label_3b6a08:
    // 0x3b6a08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b6a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b6a0c:
    // 0x3b6a0c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3b6a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b6a10:
    // 0x3b6a10: 0xc116538  jal         func_4594E0
label_3b6a14:
    if (ctx->pc == 0x3B6A14u) {
        ctx->pc = 0x3B6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6A10u;
        // 0x3b6a14: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6A18u;
        goto label_3b6a18;
    }
    ctx->pc = 0x3B6A10u;
    SET_GPR_U32(ctx, 31, 0x3B6A18u);
    ctx->pc = 0x3B6A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6A10u;
    // 0x3b6a14: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4594E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4594E0u, 0x3B6A10u, 0x3B6A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6A18u;
label_3b6a18:
    // 0x3b6a18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3b6a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b6a1c:
    // 0x3b6a1c: 0xc11608c  jal         func_458230
label_3b6a20:
    if (ctx->pc == 0x3B6A20u) {
        ctx->pc = 0x3B6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6A1Cu;
        // 0x3b6a20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6A24u;
        goto label_3b6a24;
    }
    ctx->pc = 0x3B6A1Cu;
    SET_GPR_U32(ctx, 31, 0x3B6A24u);
    ctx->pc = 0x3B6A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6A1Cu;
    // 0x3b6a20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3B6A1Cu, 0x3B6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6A24u;
label_3b6a24:
    // 0x3b6a24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b6a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b6a28:
    // 0x3b6a28: 0xc11608c  jal         func_458230
label_3b6a2c:
    if (ctx->pc == 0x3B6A2Cu) {
        ctx->pc = 0x3B6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6A28u;
        // 0x3b6a2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6A30u;
        goto label_3b6a30;
    }
    ctx->pc = 0x3B6A28u;
    SET_GPR_U32(ctx, 31, 0x3B6A30u);
    ctx->pc = 0x3B6A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6A28u;
    // 0x3b6a2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3B6A28u, 0x3B6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6A30u;
label_3b6a30:
    // 0x3b6a30: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3b6a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3b6a34:
    // 0x3b6a34: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3b6a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3b6a38:
    // 0x3b6a38: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3b6a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3b6a3c:
    // 0x3b6a3c: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x3b6a3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3b6a40:
    // 0x3b6a40: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x3b6a40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3b6a44:
    // 0x3b6a44: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x3b6a44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3b6a48:
    // 0x3b6a48: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x3b6a48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3b6a4c:
    // 0x3b6a4c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x3b6a4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b6a50:
    // 0x3b6a50: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x3b6a50u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b6a54:
    // 0x3b6a54: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3b6a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_3b6a58:
    // 0x3b6a58: 0x3e00008  jr          $ra
label_3b6a5c:
    if (ctx->pc == 0x3B6A5Cu) {
        ctx->pc = 0x3B6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6A58u;
        // 0x3b6a5c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6A60u;
        goto label_fallthrough_0x3b6a58;
    }
    ctx->pc = 0x3B6A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6A58u;
        // 0x3b6a5c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b6a58:
    ctx->pc = 0x3B6A60u;
}
