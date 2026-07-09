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

// Function: sub_00328830
// Address: 0x328830 - 0x328c60
void sub_00328830_0x328830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328830_0x328830");
#endif

    switch (ctx->pc) {
        case 0x328830u: goto label_328830;
        case 0x328834u: goto label_328834;
        case 0x328838u: goto label_328838;
        case 0x32883cu: goto label_32883c;
        case 0x328840u: goto label_328840;
        case 0x328844u: goto label_328844;
        case 0x328848u: goto label_328848;
        case 0x32884cu: goto label_32884c;
        case 0x328850u: goto label_328850;
        case 0x328854u: goto label_328854;
        case 0x328858u: goto label_328858;
        case 0x32885cu: goto label_32885c;
        case 0x328860u: goto label_328860;
        case 0x328864u: goto label_328864;
        case 0x328868u: goto label_328868;
        case 0x32886cu: goto label_32886c;
        case 0x328870u: goto label_328870;
        case 0x328874u: goto label_328874;
        case 0x328878u: goto label_328878;
        case 0x32887cu: goto label_32887c;
        case 0x328880u: goto label_328880;
        case 0x328884u: goto label_328884;
        case 0x328888u: goto label_328888;
        case 0x32888cu: goto label_32888c;
        case 0x328890u: goto label_328890;
        case 0x328894u: goto label_328894;
        case 0x328898u: goto label_328898;
        case 0x32889cu: goto label_32889c;
        case 0x3288a0u: goto label_3288a0;
        case 0x3288a4u: goto label_3288a4;
        case 0x3288a8u: goto label_3288a8;
        case 0x3288acu: goto label_3288ac;
        case 0x3288b0u: goto label_3288b0;
        case 0x3288b4u: goto label_3288b4;
        case 0x3288b8u: goto label_3288b8;
        case 0x3288bcu: goto label_3288bc;
        case 0x3288c0u: goto label_3288c0;
        case 0x3288c4u: goto label_3288c4;
        case 0x3288c8u: goto label_3288c8;
        case 0x3288ccu: goto label_3288cc;
        case 0x3288d0u: goto label_3288d0;
        case 0x3288d4u: goto label_3288d4;
        case 0x3288d8u: goto label_3288d8;
        case 0x3288dcu: goto label_3288dc;
        case 0x3288e0u: goto label_3288e0;
        case 0x3288e4u: goto label_3288e4;
        case 0x3288e8u: goto label_3288e8;
        case 0x3288ecu: goto label_3288ec;
        case 0x3288f0u: goto label_3288f0;
        case 0x3288f4u: goto label_3288f4;
        case 0x3288f8u: goto label_3288f8;
        case 0x3288fcu: goto label_3288fc;
        case 0x328900u: goto label_328900;
        case 0x328904u: goto label_328904;
        case 0x328908u: goto label_328908;
        case 0x32890cu: goto label_32890c;
        case 0x328910u: goto label_328910;
        case 0x328914u: goto label_328914;
        case 0x328918u: goto label_328918;
        case 0x32891cu: goto label_32891c;
        case 0x328920u: goto label_328920;
        case 0x328924u: goto label_328924;
        case 0x328928u: goto label_328928;
        case 0x32892cu: goto label_32892c;
        case 0x328930u: goto label_328930;
        case 0x328934u: goto label_328934;
        case 0x328938u: goto label_328938;
        case 0x32893cu: goto label_32893c;
        case 0x328940u: goto label_328940;
        case 0x328944u: goto label_328944;
        case 0x328948u: goto label_328948;
        case 0x32894cu: goto label_32894c;
        case 0x328950u: goto label_328950;
        case 0x328954u: goto label_328954;
        case 0x328958u: goto label_328958;
        case 0x32895cu: goto label_32895c;
        case 0x328960u: goto label_328960;
        case 0x328964u: goto label_328964;
        case 0x328968u: goto label_328968;
        case 0x32896cu: goto label_32896c;
        case 0x328970u: goto label_328970;
        case 0x328974u: goto label_328974;
        case 0x328978u: goto label_328978;
        case 0x32897cu: goto label_32897c;
        case 0x328980u: goto label_328980;
        case 0x328984u: goto label_328984;
        case 0x328988u: goto label_328988;
        case 0x32898cu: goto label_32898c;
        case 0x328990u: goto label_328990;
        case 0x328994u: goto label_328994;
        case 0x328998u: goto label_328998;
        case 0x32899cu: goto label_32899c;
        case 0x3289a0u: goto label_3289a0;
        case 0x3289a4u: goto label_3289a4;
        case 0x3289a8u: goto label_3289a8;
        case 0x3289acu: goto label_3289ac;
        case 0x3289b0u: goto label_3289b0;
        case 0x3289b4u: goto label_3289b4;
        case 0x3289b8u: goto label_3289b8;
        case 0x3289bcu: goto label_3289bc;
        case 0x3289c0u: goto label_3289c0;
        case 0x3289c4u: goto label_3289c4;
        case 0x3289c8u: goto label_3289c8;
        case 0x3289ccu: goto label_3289cc;
        case 0x3289d0u: goto label_3289d0;
        case 0x3289d4u: goto label_3289d4;
        case 0x3289d8u: goto label_3289d8;
        case 0x3289dcu: goto label_3289dc;
        case 0x3289e0u: goto label_3289e0;
        case 0x3289e4u: goto label_3289e4;
        case 0x3289e8u: goto label_3289e8;
        case 0x3289ecu: goto label_3289ec;
        case 0x3289f0u: goto label_3289f0;
        case 0x3289f4u: goto label_3289f4;
        case 0x3289f8u: goto label_3289f8;
        case 0x3289fcu: goto label_3289fc;
        case 0x328a00u: goto label_328a00;
        case 0x328a04u: goto label_328a04;
        case 0x328a08u: goto label_328a08;
        case 0x328a0cu: goto label_328a0c;
        case 0x328a10u: goto label_328a10;
        case 0x328a14u: goto label_328a14;
        case 0x328a18u: goto label_328a18;
        case 0x328a1cu: goto label_328a1c;
        case 0x328a20u: goto label_328a20;
        case 0x328a24u: goto label_328a24;
        case 0x328a28u: goto label_328a28;
        case 0x328a2cu: goto label_328a2c;
        case 0x328a30u: goto label_328a30;
        case 0x328a34u: goto label_328a34;
        case 0x328a38u: goto label_328a38;
        case 0x328a3cu: goto label_328a3c;
        case 0x328a40u: goto label_328a40;
        case 0x328a44u: goto label_328a44;
        case 0x328a48u: goto label_328a48;
        case 0x328a4cu: goto label_328a4c;
        case 0x328a50u: goto label_328a50;
        case 0x328a54u: goto label_328a54;
        case 0x328a58u: goto label_328a58;
        case 0x328a5cu: goto label_328a5c;
        case 0x328a60u: goto label_328a60;
        case 0x328a64u: goto label_328a64;
        case 0x328a68u: goto label_328a68;
        case 0x328a6cu: goto label_328a6c;
        case 0x328a70u: goto label_328a70;
        case 0x328a74u: goto label_328a74;
        case 0x328a78u: goto label_328a78;
        case 0x328a7cu: goto label_328a7c;
        case 0x328a80u: goto label_328a80;
        case 0x328a84u: goto label_328a84;
        case 0x328a88u: goto label_328a88;
        case 0x328a8cu: goto label_328a8c;
        case 0x328a90u: goto label_328a90;
        case 0x328a94u: goto label_328a94;
        case 0x328a98u: goto label_328a98;
        case 0x328a9cu: goto label_328a9c;
        case 0x328aa0u: goto label_328aa0;
        case 0x328aa4u: goto label_328aa4;
        case 0x328aa8u: goto label_328aa8;
        case 0x328aacu: goto label_328aac;
        case 0x328ab0u: goto label_328ab0;
        case 0x328ab4u: goto label_328ab4;
        case 0x328ab8u: goto label_328ab8;
        case 0x328abcu: goto label_328abc;
        case 0x328ac0u: goto label_328ac0;
        case 0x328ac4u: goto label_328ac4;
        case 0x328ac8u: goto label_328ac8;
        case 0x328accu: goto label_328acc;
        case 0x328ad0u: goto label_328ad0;
        case 0x328ad4u: goto label_328ad4;
        case 0x328ad8u: goto label_328ad8;
        case 0x328adcu: goto label_328adc;
        case 0x328ae0u: goto label_328ae0;
        case 0x328ae4u: goto label_328ae4;
        case 0x328ae8u: goto label_328ae8;
        case 0x328aecu: goto label_328aec;
        case 0x328af0u: goto label_328af0;
        case 0x328af4u: goto label_328af4;
        case 0x328af8u: goto label_328af8;
        case 0x328afcu: goto label_328afc;
        case 0x328b00u: goto label_328b00;
        case 0x328b04u: goto label_328b04;
        case 0x328b08u: goto label_328b08;
        case 0x328b0cu: goto label_328b0c;
        case 0x328b10u: goto label_328b10;
        case 0x328b14u: goto label_328b14;
        case 0x328b18u: goto label_328b18;
        case 0x328b1cu: goto label_328b1c;
        case 0x328b20u: goto label_328b20;
        case 0x328b24u: goto label_328b24;
        case 0x328b28u: goto label_328b28;
        case 0x328b2cu: goto label_328b2c;
        case 0x328b30u: goto label_328b30;
        case 0x328b34u: goto label_328b34;
        case 0x328b38u: goto label_328b38;
        case 0x328b3cu: goto label_328b3c;
        case 0x328b40u: goto label_328b40;
        case 0x328b44u: goto label_328b44;
        case 0x328b48u: goto label_328b48;
        case 0x328b4cu: goto label_328b4c;
        case 0x328b50u: goto label_328b50;
        case 0x328b54u: goto label_328b54;
        case 0x328b58u: goto label_328b58;
        case 0x328b5cu: goto label_328b5c;
        case 0x328b60u: goto label_328b60;
        case 0x328b64u: goto label_328b64;
        case 0x328b68u: goto label_328b68;
        case 0x328b6cu: goto label_328b6c;
        case 0x328b70u: goto label_328b70;
        case 0x328b74u: goto label_328b74;
        case 0x328b78u: goto label_328b78;
        case 0x328b7cu: goto label_328b7c;
        case 0x328b80u: goto label_328b80;
        case 0x328b84u: goto label_328b84;
        case 0x328b88u: goto label_328b88;
        case 0x328b8cu: goto label_328b8c;
        case 0x328b90u: goto label_328b90;
        case 0x328b94u: goto label_328b94;
        case 0x328b98u: goto label_328b98;
        case 0x328b9cu: goto label_328b9c;
        case 0x328ba0u: goto label_328ba0;
        case 0x328ba4u: goto label_328ba4;
        case 0x328ba8u: goto label_328ba8;
        case 0x328bacu: goto label_328bac;
        case 0x328bb0u: goto label_328bb0;
        case 0x328bb4u: goto label_328bb4;
        case 0x328bb8u: goto label_328bb8;
        case 0x328bbcu: goto label_328bbc;
        case 0x328bc0u: goto label_328bc0;
        case 0x328bc4u: goto label_328bc4;
        case 0x328bc8u: goto label_328bc8;
        case 0x328bccu: goto label_328bcc;
        case 0x328bd0u: goto label_328bd0;
        case 0x328bd4u: goto label_328bd4;
        case 0x328bd8u: goto label_328bd8;
        case 0x328bdcu: goto label_328bdc;
        case 0x328be0u: goto label_328be0;
        case 0x328be4u: goto label_328be4;
        case 0x328be8u: goto label_328be8;
        case 0x328becu: goto label_328bec;
        case 0x328bf0u: goto label_328bf0;
        case 0x328bf4u: goto label_328bf4;
        case 0x328bf8u: goto label_328bf8;
        case 0x328bfcu: goto label_328bfc;
        case 0x328c00u: goto label_328c00;
        case 0x328c04u: goto label_328c04;
        case 0x328c08u: goto label_328c08;
        case 0x328c0cu: goto label_328c0c;
        case 0x328c10u: goto label_328c10;
        case 0x328c14u: goto label_328c14;
        case 0x328c18u: goto label_328c18;
        case 0x328c1cu: goto label_328c1c;
        case 0x328c20u: goto label_328c20;
        case 0x328c24u: goto label_328c24;
        case 0x328c28u: goto label_328c28;
        case 0x328c2cu: goto label_328c2c;
        case 0x328c30u: goto label_328c30;
        case 0x328c34u: goto label_328c34;
        case 0x328c38u: goto label_328c38;
        case 0x328c3cu: goto label_328c3c;
        case 0x328c40u: goto label_328c40;
        case 0x328c44u: goto label_328c44;
        case 0x328c48u: goto label_328c48;
        case 0x328c4cu: goto label_328c4c;
        case 0x328c50u: goto label_328c50;
        case 0x328c54u: goto label_328c54;
        case 0x328c58u: goto label_328c58;
        case 0x328c5cu: goto label_328c5c;
        default: break;
    }

    ctx->pc = 0x328830u;

label_328830:
    // 0x328830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x328830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_328834:
    // 0x328834: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x328834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_328838:
    // 0x328838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32883c:
    // 0x32883c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32883cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328840:
    // 0x328840: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x328840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_328844:
    // 0x328844: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x328844u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_328848:
    // 0x328848: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x328848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_32884c:
    // 0x32884c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x32884cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_328850:
    // 0x328850: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_328854:
    if (ctx->pc == 0x328854u) {
        ctx->pc = 0x328854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328850u;
        // 0x328854: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328858u;
        goto label_328858;
    }
    ctx->pc = 0x328850u;
    {
        const bool branch_taken_0x328850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x328854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328850u;
        // 0x328854: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328850) {
            ctx->pc = 0x32886Cu;
            goto label_32886c;
        }
    }
    ctx->pc = 0x328858u;
label_328858:
    // 0x328858: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32885c:
    // 0x32885c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x32885cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_328860:
    // 0x328860: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x328860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_328864:
    // 0x328864: 0xa0f809  jalr        $a1
label_328868:
    if (ctx->pc == 0x328868u) {
        ctx->pc = 0x32886Cu;
        goto label_32886c;
    }
    ctx->pc = 0x328864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x32886Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328864u, 0x32886Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32886Cu;
label_32886c:
    // 0x32886c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x32886cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_328870:
    // 0x328870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328874:
    // 0x328874: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x328874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_328878:
    // 0x328878: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x328878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_32887c:
    // 0x32887c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32887cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328880:
    // 0x328880: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x328880u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_328884:
    // 0x328884: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x328884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_328888:
    // 0x328888: 0xa4822cc8  sh          $v0, 0x2CC8($a0)
    ctx->pc = 0x328888u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
label_32888c:
    // 0x32888c: 0x3e00008  jr          $ra
label_328890:
    if (ctx->pc == 0x328890u) {
        ctx->pc = 0x328890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32888Cu;
        // 0x328890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328894u;
        goto label_328894;
    }
    ctx->pc = 0x32888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32888Cu;
        // 0x328890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32888Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328894u;
label_328894:
    // 0x328894: 0x0  nop
    ctx->pc = 0x328894u;
    // NOP
label_328898:
    // 0x328898: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x328898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_32889c:
    // 0x32889c: 0x0  nop
    ctx->pc = 0x32889cu;
    // NOP
label_3288a0:
    // 0x3288a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3288a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3288a4:
    // 0x3288a4: 0x0  nop
    ctx->pc = 0x3288a4u;
    // NOP
label_3288a8:
    // 0x3288a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3288a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3288ac:
    // 0x3288ac: 0x0  nop
    ctx->pc = 0x3288acu;
    // NOP
label_3288b0:
    // 0x3288b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3288b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3288b4:
    // 0x3288b4: 0x0  nop
    ctx->pc = 0x3288b4u;
    // NOP
label_3288b8:
    // 0x3288b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3288b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3288bc:
    // 0x3288bc: 0x0  nop
    ctx->pc = 0x3288bcu;
    // NOP
label_3288c0:
    // 0x3288c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3288c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3288c4:
    // 0x3288c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3288c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3288c8:
    // 0x3288c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3288c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3288cc:
    // 0x3288cc: 0x24427340  addiu       $v0, $v0, 0x7340
    ctx->pc = 0x3288ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29504));
label_3288d0:
    // 0x3288d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3288d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3288d4:
    // 0x3288d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3288d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3288d8:
    // 0x3288d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3288d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3288dc:
    // 0x3288dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3288dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3288e0:
    // 0x3288e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3288e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3288e4:
    // 0x3288e4: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x3288e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3288e8:
    // 0x3288e8: 0xc0c9d42  jal         func_327508
label_3288ec:
    if (ctx->pc == 0x3288ECu) {
        ctx->pc = 0x3288ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3288E8u;
        // 0x3288ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3288F0u;
        goto label_3288f0;
    }
    ctx->pc = 0x3288E8u;
    SET_GPR_U32(ctx, 31, 0x3288F0u);
    ctx->pc = 0x3288ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3288E8u;
    // 0x3288ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3288E8u, 0x3288F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3288F0u;
label_3288f0:
    // 0x3288f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3288f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3288f4:
    // 0x3288f4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3288f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3288f8:
    // 0x3288f8: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x3288f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_3288fc:
    // 0x3288fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3288fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_328900:
    // 0x328900: 0xc0c4480  jal         func_311200
label_328904:
    if (ctx->pc == 0x328904u) {
        ctx->pc = 0x328904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328900u;
        // 0x328904: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328908u;
        goto label_328908;
    }
    ctx->pc = 0x328900u;
    SET_GPR_U32(ctx, 31, 0x328908u);
    ctx->pc = 0x328904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328900u;
    // 0x328904: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x328900u, 0x328908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328908u;
label_328908:
    // 0x328908: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32890c:
    // 0x32890c: 0xc0ca372  jal         func_328DC8
label_328910:
    if (ctx->pc == 0x328910u) {
        ctx->pc = 0x328910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32890Cu;
        // 0x328910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328914u;
        goto label_328914;
    }
    ctx->pc = 0x32890Cu;
    SET_GPR_U32(ctx, 31, 0x328914u);
    ctx->pc = 0x328910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32890Cu;
    // 0x328910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x32890Cu, 0x328914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328914u;
label_328914:
    // 0x328914: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328914u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328918:
    // 0x328918: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_32891c:
    if (ctx->pc == 0x32891Cu) {
        ctx->pc = 0x32891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328918u;
        // 0x32891c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328920u;
        goto label_328920;
    }
    ctx->pc = 0x328918u;
    {
        const bool branch_taken_0x328918 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328918u;
        // 0x32891c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328918) {
            ctx->pc = 0x328928u;
            goto label_328928;
        }
    }
    ctx->pc = 0x328920u;
label_328920:
    // 0x328920: 0xc0b615a  jal         func_2D8568
label_328924:
    if (ctx->pc == 0x328924u) {
        ctx->pc = 0x328924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328920u;
        // 0x328924: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328928u;
        goto label_328928;
    }
    ctx->pc = 0x328920u;
    SET_GPR_U32(ctx, 31, 0x328928u);
    ctx->pc = 0x328924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328920u;
    // 0x328924: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328920u, 0x328928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328928u;
label_328928:
    // 0x328928: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32892c:
    // 0x32892c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32892cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328930:
    // 0x328930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328934:
    // 0x328934: 0x3e00008  jr          $ra
label_328938:
    if (ctx->pc == 0x328938u) {
        ctx->pc = 0x328938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328934u;
        // 0x328938: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32893Cu;
        goto label_32893c;
    }
    ctx->pc = 0x328934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328934u;
        // 0x328938: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32893Cu;
label_32893c:
    // 0x32893c: 0x0  nop
    ctx->pc = 0x32893cu;
    // NOP
label_328940:
    // 0x328940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x328940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_328944:
    // 0x328944: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x328944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_328948:
    // 0x328948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32894c:
    // 0x32894c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32894cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328950:
    // 0x328950: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x328950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_328954:
    // 0x328954: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x328954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_328958:
    // 0x328958: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x328958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_32895c:
    // 0x32895c: 0x60f809  jalr        $v1
label_328960:
    if (ctx->pc == 0x328960u) {
        ctx->pc = 0x328960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32895Cu;
        // 0x328960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328964u;
        goto label_328964;
    }
    ctx->pc = 0x32895Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328964u);
        ctx->pc = 0x328960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32895Cu;
        // 0x328960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32895Cu, 0x328964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328964u;
label_328964:
    // 0x328964: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x328964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_328968:
    // 0x328968: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x328968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_32896c:
    // 0x32896c: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x32896cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_328970:
    // 0x328970: 0x60f809  jalr        $v1
label_328974:
    if (ctx->pc == 0x328974u) {
        ctx->pc = 0x328974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328970u;
        // 0x328974: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328978u;
        goto label_328978;
    }
    ctx->pc = 0x328970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328978u);
        ctx->pc = 0x328974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328970u;
        // 0x328974: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328970u, 0x328978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328978u;
label_328978:
    // 0x328978: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_32897c:
    if (ctx->pc == 0x32897Cu) {
        ctx->pc = 0x32897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328978u;
        // 0x32897c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328980u;
        goto label_328980;
    }
    ctx->pc = 0x328978u;
    {
        const bool branch_taken_0x328978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328978u;
        // 0x32897c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328978) {
            ctx->pc = 0x328994u;
            goto label_328994;
        }
    }
    ctx->pc = 0x328980u;
label_328980:
    // 0x328980: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x328980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_328984:
    // 0x328984: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x328984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_328988:
    // 0x328988: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x328988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_32898c:
    // 0x32898c: 0x60f809  jalr        $v1
label_328990:
    if (ctx->pc == 0x328990u) {
        ctx->pc = 0x328990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32898Cu;
        // 0x328990: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328994u;
        goto label_328994;
    }
    ctx->pc = 0x32898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328994u);
        ctx->pc = 0x328990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32898Cu;
        // 0x328990: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32898Cu, 0x328994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328994u;
label_328994:
    // 0x328994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x328994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328998:
    // 0x328998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32899c:
    // 0x32899c: 0x3e00008  jr          $ra
label_3289a0:
    if (ctx->pc == 0x3289A0u) {
        ctx->pc = 0x3289A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32899Cu;
        // 0x3289a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289A4u;
        goto label_3289a4;
    }
    ctx->pc = 0x32899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3289A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32899Cu;
        // 0x3289a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3289A4u;
label_3289a4:
    // 0x3289a4: 0x0  nop
    ctx->pc = 0x3289a4u;
    // NOP
label_3289a8:
    // 0x3289a8: 0x3e00008  jr          $ra
label_3289ac:
    if (ctx->pc == 0x3289ACu) {
        ctx->pc = 0x3289ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289A8u;
        // 0x3289ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289B0u;
        goto label_3289b0;
    }
    ctx->pc = 0x3289A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3289ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289A8u;
        // 0x3289ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3289A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3289B0u;
label_3289b0:
    // 0x3289b0: 0x3e00008  jr          $ra
label_3289b4:
    if (ctx->pc == 0x3289B4u) {
        ctx->pc = 0x3289B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289B0u;
        // 0x3289b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289B8u;
        goto label_3289b8;
    }
    ctx->pc = 0x3289B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3289B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289B0u;
        // 0x3289b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3289B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3289B8u;
label_3289b8:
    // 0x3289b8: 0x3e00008  jr          $ra
label_3289bc:
    if (ctx->pc == 0x3289BCu) {
        ctx->pc = 0x3289BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289B8u;
        // 0x3289bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289C0u;
        goto label_3289c0;
    }
    ctx->pc = 0x3289B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3289BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289B8u;
        // 0x3289bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3289B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3289C0u;
label_3289c0:
    // 0x3289c0: 0x3e00008  jr          $ra
label_3289c4:
    if (ctx->pc == 0x3289C4u) {
        ctx->pc = 0x3289C8u;
        goto label_3289c8;
    }
    ctx->pc = 0x3289C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3289C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3289C8u;
label_3289c8:
    // 0x3289c8: 0x3e00008  jr          $ra
label_3289cc:
    if (ctx->pc == 0x3289CCu) {
        ctx->pc = 0x3289CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289C8u;
        // 0x3289cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289D0u;
        goto label_3289d0;
    }
    ctx->pc = 0x3289C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3289CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289C8u;
        // 0x3289cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3289C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3289D0u;
label_3289d0:
    // 0x3289d0: 0x3e00008  jr          $ra
label_3289d4:
    if (ctx->pc == 0x3289D4u) {
        ctx->pc = 0x3289D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289D0u;
        // 0x3289d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289D8u;
        goto label_3289d8;
    }
    ctx->pc = 0x3289D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3289D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289D0u;
        // 0x3289d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3289D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3289D8u;
label_3289d8:
    // 0x3289d8: 0x0  nop
    ctx->pc = 0x3289d8u;
    // NOP
label_3289dc:
    // 0x3289dc: 0x0  nop
    ctx->pc = 0x3289dcu;
    // NOP
label_3289e0:
    // 0x3289e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3289e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3289e4:
    // 0x3289e4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3289e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3289e8:
    // 0x3289e8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3289ec:
    if (ctx->pc == 0x3289ECu) {
        ctx->pc = 0x3289ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289E8u;
        // 0x3289ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289F0u;
        goto label_3289f0;
    }
    ctx->pc = 0x3289E8u;
    {
        const bool branch_taken_0x3289e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3289ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289E8u;
        // 0x3289ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3289e8) {
            ctx->pc = 0x328A08u;
            goto label_328a08;
        }
    }
    ctx->pc = 0x3289F0u;
label_3289f0:
    // 0x3289f0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3289f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3289f4:
    // 0x3289f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3289f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3289f8:
    // 0x3289f8: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x3289f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_3289fc:
    // 0x3289fc: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x3289fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_328a00:
    // 0x328a00: 0x60f809  jalr        $v1
label_328a04:
    if (ctx->pc == 0x328A04u) {
        ctx->pc = 0x328A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A00u;
        // 0x328a04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A08u;
        goto label_328a08;
    }
    ctx->pc = 0x328A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328A08u);
        ctx->pc = 0x328A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A00u;
        // 0x328a04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A00u, 0x328A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328A08u;
label_328a08:
    // 0x328a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328a0c:
    // 0x328a0c: 0x3e00008  jr          $ra
label_328a10:
    if (ctx->pc == 0x328A10u) {
        ctx->pc = 0x328A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A0Cu;
        // 0x328a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A14u;
        goto label_328a14;
    }
    ctx->pc = 0x328A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A0Cu;
        // 0x328a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328A14u;
label_328a14:
    // 0x328a14: 0x0  nop
    ctx->pc = 0x328a14u;
    // NOP
label_328a18:
    // 0x328a18: 0x3e00008  jr          $ra
label_328a1c:
    if (ctx->pc == 0x328A1Cu) {
        ctx->pc = 0x328A20u;
        goto label_328a20;
    }
    ctx->pc = 0x328A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328A20u;
label_328a20:
    // 0x328a20: 0x3e00008  jr          $ra
label_328a24:
    if (ctx->pc == 0x328A24u) {
        ctx->pc = 0x328A28u;
        goto label_328a28;
    }
    ctx->pc = 0x328A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328A28u;
label_328a28:
    // 0x328a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_328a2c:
    // 0x328a2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_328a30:
    // 0x328a30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_328a34:
    // 0x328a34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328a38:
    // 0x328a38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328a3c:
    // 0x328a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_328a40:
    // 0x328a40: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x328a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_328a44:
    // 0x328a44: 0xc0c4480  jal         func_311200
label_328a48:
    if (ctx->pc == 0x328A48u) {
        ctx->pc = 0x328A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A44u;
        // 0x328a48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A4Cu;
        goto label_328a4c;
    }
    ctx->pc = 0x328A44u;
    SET_GPR_U32(ctx, 31, 0x328A4Cu);
    ctx->pc = 0x328A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A44u;
    // 0x328a48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x328A44u, 0x328A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A4Cu;
label_328a4c:
    // 0x328a4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328a50:
    // 0x328a50: 0xc0ca372  jal         func_328DC8
label_328a54:
    if (ctx->pc == 0x328A54u) {
        ctx->pc = 0x328A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A50u;
        // 0x328a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A58u;
        goto label_328a58;
    }
    ctx->pc = 0x328A50u;
    SET_GPR_U32(ctx, 31, 0x328A58u);
    ctx->pc = 0x328A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A50u;
    // 0x328a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328A50u, 0x328A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A58u;
label_328a58:
    // 0x328a58: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328a58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328a5c:
    // 0x328a5c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_328a60:
    if (ctx->pc == 0x328A60u) {
        ctx->pc = 0x328A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A5Cu;
        // 0x328a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A64u;
        goto label_328a64;
    }
    ctx->pc = 0x328A5Cu;
    {
        const bool branch_taken_0x328a5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A5Cu;
        // 0x328a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328a5c) {
            ctx->pc = 0x328A6Cu;
            goto label_328a6c;
        }
    }
    ctx->pc = 0x328A64u;
label_328a64:
    // 0x328a64: 0xc0b615a  jal         func_2D8568
label_328a68:
    if (ctx->pc == 0x328A68u) {
        ctx->pc = 0x328A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A64u;
        // 0x328a68: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A6Cu;
        goto label_328a6c;
    }
    ctx->pc = 0x328A64u;
    SET_GPR_U32(ctx, 31, 0x328A6Cu);
    ctx->pc = 0x328A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A64u;
    // 0x328a68: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328A64u, 0x328A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A6Cu;
label_328a6c:
    // 0x328a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328a70:
    // 0x328a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328a74:
    // 0x328a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328a78:
    // 0x328a78: 0x3e00008  jr          $ra
label_328a7c:
    if (ctx->pc == 0x328A7Cu) {
        ctx->pc = 0x328A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A78u;
        // 0x328a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A80u;
        goto label_328a80;
    }
    ctx->pc = 0x328A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A78u;
        // 0x328a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328A80u;
label_328a80:
    // 0x328a80: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x328a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_328a84:
    // 0x328a84: 0x0  nop
    ctx->pc = 0x328a84u;
    // NOP
label_328a88:
    // 0x328a88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_328a8c:
    // 0x328a8c: 0x0  nop
    ctx->pc = 0x328a8cu;
    // NOP
label_328a90:
    // 0x328a90: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_328a94:
    // 0x328a94: 0x0  nop
    ctx->pc = 0x328a94u;
    // NOP
label_328a98:
    // 0x328a98: 0x3e00008  jr          $ra
label_328a9c:
    if (ctx->pc == 0x328A9Cu) {
        ctx->pc = 0x328AA0u;
        goto label_328aa0;
    }
    ctx->pc = 0x328A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328AA0u;
label_328aa0:
    // 0x328aa0: 0x3e00008  jr          $ra
label_328aa4:
    if (ctx->pc == 0x328AA4u) {
        ctx->pc = 0x328AA8u;
        goto label_328aa8;
    }
    ctx->pc = 0x328AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328AA8u;
label_328aa8:
    // 0x328aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_328aac:
    // 0x328aac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_328ab0:
    // 0x328ab0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_328ab4:
    // 0x328ab4: 0x244274d8  addiu       $v0, $v0, 0x74D8
    ctx->pc = 0x328ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29912));
label_328ab8:
    // 0x328ab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_328abc:
    // 0x328abc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328ac0:
    // 0x328ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_328ac4:
    // 0x328ac4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328ac8:
    // 0x328ac8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x328ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_328acc:
    // 0x328acc: 0xc0ca372  jal         func_328DC8
label_328ad0:
    if (ctx->pc == 0x328AD0u) {
        ctx->pc = 0x328AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328ACCu;
        // 0x328ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328AD4u;
        goto label_328ad4;
    }
    ctx->pc = 0x328ACCu;
    SET_GPR_U32(ctx, 31, 0x328AD4u);
    ctx->pc = 0x328AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328ACCu;
    // 0x328ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328ACCu, 0x328AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328AD4u;
label_328ad4:
    // 0x328ad4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328ad4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328ad8:
    // 0x328ad8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_328adc:
    if (ctx->pc == 0x328ADCu) {
        ctx->pc = 0x328ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AD8u;
        // 0x328adc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328AE0u;
        goto label_328ae0;
    }
    ctx->pc = 0x328AD8u;
    {
        const bool branch_taken_0x328ad8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AD8u;
        // 0x328adc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328ad8) {
            ctx->pc = 0x328AF0u;
            goto label_328af0;
        }
    }
    ctx->pc = 0x328AE0u;
label_328ae0:
    // 0x328ae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328ae4:
    // 0x328ae4: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x328ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_328ae8:
    // 0x328ae8: 0x60f809  jalr        $v1
label_328aec:
    if (ctx->pc == 0x328AECu) {
        ctx->pc = 0x328AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AE8u;
        // 0x328aec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328AF0u;
        goto label_328af0;
    }
    ctx->pc = 0x328AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328AF0u);
        ctx->pc = 0x328AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AE8u;
        // 0x328aec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328AE8u, 0x328AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328AF0u;
label_328af0:
    // 0x328af0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328af4:
    // 0x328af4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328af8:
    // 0x328af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328afc:
    // 0x328afc: 0x3e00008  jr          $ra
label_328b00:
    if (ctx->pc == 0x328B00u) {
        ctx->pc = 0x328B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AFCu;
        // 0x328b00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B04u;
        goto label_328b04;
    }
    ctx->pc = 0x328AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AFCu;
        // 0x328b00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328B04u;
label_328b04:
    // 0x328b04: 0x0  nop
    ctx->pc = 0x328b04u;
    // NOP
label_328b08:
    // 0x328b08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x328b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_328b0c:
    // 0x328b0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x328b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_328b10:
    // 0x328b10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x328b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328b14:
    // 0x328b14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x328b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_328b18:
    // 0x328b18: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x328b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_328b1c:
    // 0x328b1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x328b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_328b20:
    // 0x328b20: 0xc0c9d28  jal         func_3274A0
label_328b24:
    if (ctx->pc == 0x328B24u) {
        ctx->pc = 0x328B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B20u;
        // 0x328b24: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B28u;
        goto label_328b28;
    }
    ctx->pc = 0x328B20u;
    SET_GPR_U32(ctx, 31, 0x328B28u);
    ctx->pc = 0x328B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B20u;
    // 0x328b24: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x328B20u, 0x328B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B28u;
label_328b28:
    // 0x328b28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x328b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328b2c:
    // 0x328b2c: 0xc0c5c68  jal         func_3171A0
label_328b30:
    if (ctx->pc == 0x328B30u) {
        ctx->pc = 0x328B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B2Cu;
        // 0x328b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B34u;
        goto label_328b34;
    }
    ctx->pc = 0x328B2Cu;
    SET_GPR_U32(ctx, 31, 0x328B34u);
    ctx->pc = 0x328B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B2Cu;
    // 0x328b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x328B2Cu, 0x328B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B34u;
label_328b34:
    // 0x328b34: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x328b34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_328b38:
    // 0x328b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328b3c:
    // 0x328b3c: 0xc0ca45a  jal         func_329168
label_328b40:
    if (ctx->pc == 0x328B40u) {
        ctx->pc = 0x328B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B3Cu;
        // 0x328b40: 0x26103058  addiu       $s0, $s0, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B44u;
        goto label_328b44;
    }
    ctx->pc = 0x328B3Cu;
    SET_GPR_U32(ctx, 31, 0x328B44u);
    ctx->pc = 0x328B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B3Cu;
    // 0x328b40: 0x26103058  addiu       $s0, $s0, 0x3058 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329168u, 0x328B3Cu, 0x328B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B44u;
label_328b44:
    // 0x328b44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x328b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328b48:
    // 0x328b48: 0xc0ca45e  jal         func_329178
label_328b4c:
    if (ctx->pc == 0x328B4Cu) {
        ctx->pc = 0x328B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B48u;
        // 0x328b4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B50u;
        goto label_328b50;
    }
    ctx->pc = 0x328B48u;
    SET_GPR_U32(ctx, 31, 0x328B50u);
    ctx->pc = 0x328B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B48u;
    // 0x328b4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329178u, 0x328B48u, 0x328B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B50u;
label_328b50:
    // 0x328b50: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x328b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_328b54:
    // 0x328b54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x328b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_328b58:
    // 0x328b58: 0x60f809  jalr        $v1
label_328b5c:
    if (ctx->pc == 0x328B5Cu) {
        ctx->pc = 0x328B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B58u;
        // 0x328b5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B60u;
        goto label_328b60;
    }
    ctx->pc = 0x328B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328B60u);
        ctx->pc = 0x328B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B58u;
        // 0x328b5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328B58u, 0x328B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328B60u;
label_328b60:
    // 0x328b60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x328b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328b64:
    // 0x328b64: 0xc0c9d42  jal         func_327508
label_328b68:
    if (ctx->pc == 0x328B68u) {
        ctx->pc = 0x328B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B64u;
        // 0x328b68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B6Cu;
        goto label_328b6c;
    }
    ctx->pc = 0x328B64u;
    SET_GPR_U32(ctx, 31, 0x328B6Cu);
    ctx->pc = 0x328B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B64u;
    // 0x328b68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x328B64u, 0x328B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B6Cu;
label_328b6c:
    // 0x328b6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x328b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_328b70:
    // 0x328b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_328b74:
    // 0x328b74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x328b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328b78:
    // 0x328b78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x328b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_328b7c:
    // 0x328b7c: 0x3e00008  jr          $ra
label_328b80:
    if (ctx->pc == 0x328B80u) {
        ctx->pc = 0x328B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B7Cu;
        // 0x328b80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B84u;
        goto label_328b84;
    }
    ctx->pc = 0x328B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B7Cu;
        // 0x328b80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328B84u;
label_328b84:
    // 0x328b84: 0x0  nop
    ctx->pc = 0x328b84u;
    // NOP
label_328b88:
    // 0x328b88: 0x3e00008  jr          $ra
label_328b8c:
    if (ctx->pc == 0x328B8Cu) {
        ctx->pc = 0x328B90u;
        goto label_328b90;
    }
    ctx->pc = 0x328B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328B90u;
label_328b90:
    // 0x328b90: 0x3e00008  jr          $ra
label_328b94:
    if (ctx->pc == 0x328B94u) {
        ctx->pc = 0x328B98u;
        goto label_328b98;
    }
    ctx->pc = 0x328B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328B98u;
label_328b98:
    // 0x328b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_328b9c:
    // 0x328b9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_328ba0:
    // 0x328ba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_328ba4:
    // 0x328ba4: 0x24427450  addiu       $v0, $v0, 0x7450
    ctx->pc = 0x328ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29776));
label_328ba8:
    // 0x328ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_328bac:
    // 0x328bac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328bb0:
    // 0x328bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_328bb4:
    // 0x328bb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328bb8:
    // 0x328bb8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x328bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_328bbc:
    // 0x328bbc: 0xc0ca372  jal         func_328DC8
label_328bc0:
    if (ctx->pc == 0x328BC0u) {
        ctx->pc = 0x328BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BBCu;
        // 0x328bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328BC4u;
        goto label_328bc4;
    }
    ctx->pc = 0x328BBCu;
    SET_GPR_U32(ctx, 31, 0x328BC4u);
    ctx->pc = 0x328BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328BBCu;
    // 0x328bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328BBCu, 0x328BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328BC4u;
label_328bc4:
    // 0x328bc4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328bc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328bc8:
    // 0x328bc8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_328bcc:
    if (ctx->pc == 0x328BCCu) {
        ctx->pc = 0x328BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BC8u;
        // 0x328bcc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328BD0u;
        goto label_328bd0;
    }
    ctx->pc = 0x328BC8u;
    {
        const bool branch_taken_0x328bc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BC8u;
        // 0x328bcc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328bc8) {
            ctx->pc = 0x328BE0u;
            goto label_328be0;
        }
    }
    ctx->pc = 0x328BD0u;
label_328bd0:
    // 0x328bd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328bd4:
    // 0x328bd4: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x328bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_328bd8:
    // 0x328bd8: 0x60f809  jalr        $v1
label_328bdc:
    if (ctx->pc == 0x328BDCu) {
        ctx->pc = 0x328BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BD8u;
        // 0x328bdc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328BE0u;
        goto label_328be0;
    }
    ctx->pc = 0x328BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328BE0u);
        ctx->pc = 0x328BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BD8u;
        // 0x328bdc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328BD8u, 0x328BE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328BE0u;
label_328be0:
    // 0x328be0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328be4:
    // 0x328be4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328be4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328be8:
    // 0x328be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328bec:
    // 0x328bec: 0x3e00008  jr          $ra
label_328bf0:
    if (ctx->pc == 0x328BF0u) {
        ctx->pc = 0x328BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BECu;
        // 0x328bf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328BF4u;
        goto label_328bf4;
    }
    ctx->pc = 0x328BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BECu;
        // 0x328bf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328BF4u;
label_328bf4:
    // 0x328bf4: 0x0  nop
    ctx->pc = 0x328bf4u;
    // NOP
label_328bf8:
    // 0x328bf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_328bfc:
    // 0x328bfc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_328c00:
    // 0x328c00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_328c04:
    // 0x328c04: 0x244273c8  addiu       $v0, $v0, 0x73C8
    ctx->pc = 0x328c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29640));
label_328c08:
    // 0x328c08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_328c0c:
    // 0x328c0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328c10:
    // 0x328c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_328c14:
    // 0x328c14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328c18:
    // 0x328c18: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x328c18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_328c1c:
    // 0x328c1c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x328c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_328c20:
    // 0x328c20: 0xc0c4480  jal         func_311200
label_328c24:
    if (ctx->pc == 0x328C24u) {
        ctx->pc = 0x328C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C20u;
        // 0x328c24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328C28u;
        goto label_328c28;
    }
    ctx->pc = 0x328C20u;
    SET_GPR_U32(ctx, 31, 0x328C28u);
    ctx->pc = 0x328C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C20u;
    // 0x328c24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x328C20u, 0x328C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C28u;
label_328c28:
    // 0x328c28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328c2c:
    // 0x328c2c: 0xc0ca372  jal         func_328DC8
label_328c30:
    if (ctx->pc == 0x328C30u) {
        ctx->pc = 0x328C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C2Cu;
        // 0x328c30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328C34u;
        goto label_328c34;
    }
    ctx->pc = 0x328C2Cu;
    SET_GPR_U32(ctx, 31, 0x328C34u);
    ctx->pc = 0x328C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C2Cu;
    // 0x328c30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328C2Cu, 0x328C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C34u;
label_328c34:
    // 0x328c34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328c34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328c38:
    // 0x328c38: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_328c3c:
    if (ctx->pc == 0x328C3Cu) {
        ctx->pc = 0x328C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C38u;
        // 0x328c3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328C40u;
        goto label_328c40;
    }
    ctx->pc = 0x328C38u;
    {
        const bool branch_taken_0x328c38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C38u;
        // 0x328c3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328c38) {
            ctx->pc = 0x328C48u;
            goto label_328c48;
        }
    }
    ctx->pc = 0x328C40u;
label_328c40:
    // 0x328c40: 0xc0b615a  jal         func_2D8568
label_328c44:
    if (ctx->pc == 0x328C44u) {
        ctx->pc = 0x328C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C40u;
        // 0x328c44: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328C48u;
        goto label_328c48;
    }
    ctx->pc = 0x328C40u;
    SET_GPR_U32(ctx, 31, 0x328C48u);
    ctx->pc = 0x328C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C40u;
    // 0x328c44: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328C40u, 0x328C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C48u;
label_328c48:
    // 0x328c48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328c4c:
    // 0x328c4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328c50:
    // 0x328c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328c54:
    // 0x328c54: 0x3e00008  jr          $ra
label_328c58:
    if (ctx->pc == 0x328C58u) {
        ctx->pc = 0x328C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C54u;
        // 0x328c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328C5Cu;
        goto label_328c5c;
    }
    ctx->pc = 0x328C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C54u;
        // 0x328c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328C5Cu;
label_328c5c:
    // 0x328c5c: 0x0  nop
    ctx->pc = 0x328c5cu;
    // NOP
}
