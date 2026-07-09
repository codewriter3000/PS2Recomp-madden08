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

// Function: FUN_00565890
// Address: 0x565890 - 0x565bb4
void FUN_00565890_0x565890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565890_0x565890");
#endif

    switch (ctx->pc) {
        case 0x565890u: goto label_565890;
        case 0x565894u: goto label_565894;
        case 0x565898u: goto label_565898;
        case 0x56589cu: goto label_56589c;
        case 0x5658a0u: goto label_5658a0;
        case 0x5658a4u: goto label_5658a4;
        case 0x5658a8u: goto label_5658a8;
        case 0x5658acu: goto label_5658ac;
        case 0x5658b0u: goto label_5658b0;
        case 0x5658b4u: goto label_5658b4;
        case 0x5658b8u: goto label_5658b8;
        case 0x5658bcu: goto label_5658bc;
        case 0x5658c0u: goto label_5658c0;
        case 0x5658c4u: goto label_5658c4;
        case 0x5658c8u: goto label_5658c8;
        case 0x5658ccu: goto label_5658cc;
        case 0x5658d0u: goto label_5658d0;
        case 0x5658d4u: goto label_5658d4;
        case 0x5658d8u: goto label_5658d8;
        case 0x5658dcu: goto label_5658dc;
        case 0x5658e0u: goto label_5658e0;
        case 0x5658e4u: goto label_5658e4;
        case 0x5658e8u: goto label_5658e8;
        case 0x5658ecu: goto label_5658ec;
        case 0x5658f0u: goto label_5658f0;
        case 0x5658f4u: goto label_5658f4;
        case 0x5658f8u: goto label_5658f8;
        case 0x5658fcu: goto label_5658fc;
        case 0x565900u: goto label_565900;
        case 0x565904u: goto label_565904;
        case 0x565908u: goto label_565908;
        case 0x56590cu: goto label_56590c;
        case 0x565910u: goto label_565910;
        case 0x565914u: goto label_565914;
        case 0x565918u: goto label_565918;
        case 0x56591cu: goto label_56591c;
        case 0x565920u: goto label_565920;
        case 0x565924u: goto label_565924;
        case 0x565928u: goto label_565928;
        case 0x56592cu: goto label_56592c;
        case 0x565930u: goto label_565930;
        case 0x565934u: goto label_565934;
        case 0x565938u: goto label_565938;
        case 0x56593cu: goto label_56593c;
        case 0x565940u: goto label_565940;
        case 0x565944u: goto label_565944;
        case 0x565948u: goto label_565948;
        case 0x56594cu: goto label_56594c;
        case 0x565950u: goto label_565950;
        case 0x565954u: goto label_565954;
        case 0x565958u: goto label_565958;
        case 0x56595cu: goto label_56595c;
        case 0x565960u: goto label_565960;
        case 0x565964u: goto label_565964;
        case 0x565968u: goto label_565968;
        case 0x56596cu: goto label_56596c;
        case 0x565970u: goto label_565970;
        case 0x565974u: goto label_565974;
        case 0x565978u: goto label_565978;
        case 0x56597cu: goto label_56597c;
        case 0x565980u: goto label_565980;
        case 0x565984u: goto label_565984;
        case 0x565988u: goto label_565988;
        case 0x56598cu: goto label_56598c;
        case 0x565990u: goto label_565990;
        case 0x565994u: goto label_565994;
        case 0x565998u: goto label_565998;
        case 0x56599cu: goto label_56599c;
        case 0x5659a0u: goto label_5659a0;
        case 0x5659a4u: goto label_5659a4;
        case 0x5659a8u: goto label_5659a8;
        case 0x5659acu: goto label_5659ac;
        case 0x5659b0u: goto label_5659b0;
        case 0x5659b4u: goto label_5659b4;
        case 0x5659b8u: goto label_5659b8;
        case 0x5659bcu: goto label_5659bc;
        case 0x5659c0u: goto label_5659c0;
        case 0x5659c4u: goto label_5659c4;
        case 0x5659c8u: goto label_5659c8;
        case 0x5659ccu: goto label_5659cc;
        case 0x5659d0u: goto label_5659d0;
        case 0x5659d4u: goto label_5659d4;
        case 0x5659d8u: goto label_5659d8;
        case 0x5659dcu: goto label_5659dc;
        case 0x5659e0u: goto label_5659e0;
        case 0x5659e4u: goto label_5659e4;
        case 0x5659e8u: goto label_5659e8;
        case 0x5659ecu: goto label_5659ec;
        case 0x5659f0u: goto label_5659f0;
        case 0x5659f4u: goto label_5659f4;
        case 0x5659f8u: goto label_5659f8;
        case 0x5659fcu: goto label_5659fc;
        case 0x565a00u: goto label_565a00;
        case 0x565a04u: goto label_565a04;
        case 0x565a08u: goto label_565a08;
        case 0x565a0cu: goto label_565a0c;
        case 0x565a10u: goto label_565a10;
        case 0x565a14u: goto label_565a14;
        case 0x565a18u: goto label_565a18;
        case 0x565a1cu: goto label_565a1c;
        case 0x565a20u: goto label_565a20;
        case 0x565a24u: goto label_565a24;
        case 0x565a28u: goto label_565a28;
        case 0x565a2cu: goto label_565a2c;
        case 0x565a30u: goto label_565a30;
        case 0x565a34u: goto label_565a34;
        case 0x565a38u: goto label_565a38;
        case 0x565a3cu: goto label_565a3c;
        case 0x565a40u: goto label_565a40;
        case 0x565a44u: goto label_565a44;
        case 0x565a48u: goto label_565a48;
        case 0x565a4cu: goto label_565a4c;
        case 0x565a50u: goto label_565a50;
        case 0x565a54u: goto label_565a54;
        case 0x565a58u: goto label_565a58;
        case 0x565a5cu: goto label_565a5c;
        case 0x565a60u: goto label_565a60;
        case 0x565a64u: goto label_565a64;
        case 0x565a68u: goto label_565a68;
        case 0x565a6cu: goto label_565a6c;
        case 0x565a70u: goto label_565a70;
        case 0x565a74u: goto label_565a74;
        case 0x565a78u: goto label_565a78;
        case 0x565a7cu: goto label_565a7c;
        case 0x565a80u: goto label_565a80;
        case 0x565a84u: goto label_565a84;
        case 0x565a88u: goto label_565a88;
        case 0x565a8cu: goto label_565a8c;
        case 0x565a90u: goto label_565a90;
        case 0x565a94u: goto label_565a94;
        case 0x565a98u: goto label_565a98;
        case 0x565a9cu: goto label_565a9c;
        case 0x565aa0u: goto label_565aa0;
        case 0x565aa4u: goto label_565aa4;
        case 0x565aa8u: goto label_565aa8;
        case 0x565aacu: goto label_565aac;
        case 0x565ab0u: goto label_565ab0;
        case 0x565ab4u: goto label_565ab4;
        case 0x565ab8u: goto label_565ab8;
        case 0x565abcu: goto label_565abc;
        case 0x565ac0u: goto label_565ac0;
        case 0x565ac4u: goto label_565ac4;
        case 0x565ac8u: goto label_565ac8;
        case 0x565accu: goto label_565acc;
        case 0x565ad0u: goto label_565ad0;
        case 0x565ad4u: goto label_565ad4;
        case 0x565ad8u: goto label_565ad8;
        case 0x565adcu: goto label_565adc;
        case 0x565ae0u: goto label_565ae0;
        case 0x565ae4u: goto label_565ae4;
        case 0x565ae8u: goto label_565ae8;
        case 0x565aecu: goto label_565aec;
        case 0x565af0u: goto label_565af0;
        case 0x565af4u: goto label_565af4;
        case 0x565af8u: goto label_565af8;
        case 0x565afcu: goto label_565afc;
        case 0x565b00u: goto label_565b00;
        case 0x565b04u: goto label_565b04;
        case 0x565b08u: goto label_565b08;
        case 0x565b0cu: goto label_565b0c;
        case 0x565b10u: goto label_565b10;
        case 0x565b14u: goto label_565b14;
        case 0x565b18u: goto label_565b18;
        case 0x565b1cu: goto label_565b1c;
        case 0x565b20u: goto label_565b20;
        case 0x565b24u: goto label_565b24;
        case 0x565b28u: goto label_565b28;
        case 0x565b2cu: goto label_565b2c;
        case 0x565b30u: goto label_565b30;
        case 0x565b34u: goto label_565b34;
        case 0x565b38u: goto label_565b38;
        case 0x565b3cu: goto label_565b3c;
        case 0x565b40u: goto label_565b40;
        case 0x565b44u: goto label_565b44;
        case 0x565b48u: goto label_565b48;
        case 0x565b4cu: goto label_565b4c;
        case 0x565b50u: goto label_565b50;
        case 0x565b54u: goto label_565b54;
        case 0x565b58u: goto label_565b58;
        case 0x565b5cu: goto label_565b5c;
        case 0x565b60u: goto label_565b60;
        case 0x565b64u: goto label_565b64;
        case 0x565b68u: goto label_565b68;
        case 0x565b6cu: goto label_565b6c;
        case 0x565b70u: goto label_565b70;
        case 0x565b74u: goto label_565b74;
        case 0x565b78u: goto label_565b78;
        case 0x565b7cu: goto label_565b7c;
        case 0x565b80u: goto label_565b80;
        case 0x565b84u: goto label_565b84;
        case 0x565b88u: goto label_565b88;
        case 0x565b8cu: goto label_565b8c;
        case 0x565b90u: goto label_565b90;
        case 0x565b94u: goto label_565b94;
        case 0x565b98u: goto label_565b98;
        case 0x565b9cu: goto label_565b9c;
        case 0x565ba0u: goto label_565ba0;
        case 0x565ba4u: goto label_565ba4;
        case 0x565ba8u: goto label_565ba8;
        case 0x565bacu: goto label_565bac;
        case 0x565bb0u: goto label_565bb0;
        default: break;
    }

    ctx->pc = 0x565890u;

label_565890:
    // 0x565890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x565890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_565894:
    // 0x565894: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x565894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_565898:
    // 0x565898: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x565898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_56589c:
    // 0x56589c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x56589cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_5658a0:
    // 0x5658a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5658a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_5658a4:
    // 0x5658a4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5658a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_5658a8:
    // 0x5658a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5658a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_5658ac:
    // 0x5658ac: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x5658acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_5658b0:
    // 0x5658b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5658b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_5658b4:
    // 0x5658b4: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5658b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5658b8:
    // 0x5658b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5658b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_5658bc:
    // 0x5658bc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5658bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_5658c0:
    // 0x5658c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5658c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5658c4:
    // 0x5658c4: 0xc1782b0  jal         func_5E0AC0
label_5658c8:
    if (ctx->pc == 0x5658C8u) {
        ctx->pc = 0x5658C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658C4u;
        // 0x5658c8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5658CCu;
        goto label_5658cc;
    }
    ctx->pc = 0x5658C4u;
    SET_GPR_U32(ctx, 31, 0x5658CCu);
    ctx->pc = 0x5658C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5658C4u;
    // 0x5658c8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5658C4u, 0x5658CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5658CCu;
label_5658cc:
    // 0x5658cc: 0x14530045  bne         $v0, $s3, . + 4 + (0x45 << 2)
label_5658d0:
    if (ctx->pc == 0x5658D0u) {
        ctx->pc = 0x5658D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658CCu;
        // 0x5658d0: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5658D4u;
        goto label_5658d4;
    }
    ctx->pc = 0x5658CCu;
    {
        const bool branch_taken_0x5658cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5658D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658CCu;
        // 0x5658d0: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5658cc) {
            ctx->pc = 0x5659E4u;
            goto label_5659e4;
        }
    }
    ctx->pc = 0x5658D4u;
label_5658d4:
    // 0x5658d4: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x5658d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_5658d8:
    // 0x5658d8: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
label_5658dc:
    if (ctx->pc == 0x5658DCu) {
        ctx->pc = 0x5658DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658D8u;
        // 0x5658dc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5658E0u;
        goto label_5658e0;
    }
    ctx->pc = 0x5658D8u;
    {
        const bool branch_taken_0x5658d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5658DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658D8u;
        // 0x5658dc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5658d8) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x5658E0u;
label_5658e0:
    // 0x5658e0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5658e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5658e4:
    // 0x5658e4: 0x24426260  addiu       $v0, $v0, 0x6260
    ctx->pc = 0x5658e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25184));
label_5658e8:
    // 0x5658e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5658e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5658ec:
    // 0x5658ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5658ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5658f0:
    // 0x5658f0: 0x800008  jr          $a0
label_5658f4:
    if (ctx->pc == 0x5658F4u) {
        ctx->pc = 0x5658F8u;
        goto label_5658f8;
    }
    ctx->pc = 0x5658F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5658F8u: goto label_5658f8;
            case 0x565914u: goto label_565914;
            case 0x565930u: goto label_565930;
            case 0x56594Cu: goto label_56594c;
            case 0x565968u: goto label_565968;
            case 0x565984u: goto label_565984;
            case 0x56599Cu: goto label_56599c;
            case 0x5659B4u: goto label_5659b4;
            case 0x5659CCu: goto label_5659cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5658F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5658F8u;
label_5658f8:
    // 0x5658f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5658f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5658fc:
    // 0x5658fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5658fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565900:
    // 0x565900: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565904:
    // 0x565904: 0xc159208  jal         func_564820
label_565908:
    if (ctx->pc == 0x565908u) {
        ctx->pc = 0x565908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565904u;
        // 0x565908: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56590Cu;
        goto label_56590c;
    }
    ctx->pc = 0x565904u;
    SET_GPR_U32(ctx, 31, 0x56590Cu);
    ctx->pc = 0x565908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565904u;
    // 0x565908: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x565904u, 0x56590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56590Cu;
label_56590c:
    // 0x56590c: 0x10000093  b           . + 4 + (0x93 << 2)
label_565910:
    if (ctx->pc == 0x565910u) {
        ctx->pc = 0x565910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56590Cu;
        // 0x565910: 0x24150073  addiu       $s5, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565914u;
        goto label_565914;
    }
    ctx->pc = 0x56590Cu;
    {
        const bool branch_taken_0x56590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56590Cu;
        // 0x565910: 0x24150073  addiu       $s5, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56590c) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565914u;
label_565914:
    // 0x565914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565918:
    // 0x565918: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_56591c:
    // 0x56591c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x56591cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565920:
    // 0x565920: 0xc159208  jal         func_564820
label_565924:
    if (ctx->pc == 0x565924u) {
        ctx->pc = 0x565924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565920u;
        // 0x565924: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565928u;
        goto label_565928;
    }
    ctx->pc = 0x565920u;
    SET_GPR_U32(ctx, 31, 0x565928u);
    ctx->pc = 0x565924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565920u;
    // 0x565924: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x565920u, 0x565928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565928u;
label_565928:
    // 0x565928: 0x1000008c  b           . + 4 + (0x8C << 2)
label_56592c:
    if (ctx->pc == 0x56592Cu) {
        ctx->pc = 0x56592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565928u;
        // 0x56592c: 0x24150074  addiu       $s5, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565930u;
        goto label_565930;
    }
    ctx->pc = 0x565928u;
    {
        const bool branch_taken_0x565928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565928u;
        // 0x56592c: 0x24150074  addiu       $s5, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565928) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565930u;
label_565930:
    // 0x565930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565934:
    // 0x565934: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565938:
    // 0x565938: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_56593c:
    // 0x56593c: 0xc159208  jal         func_564820
label_565940:
    if (ctx->pc == 0x565940u) {
        ctx->pc = 0x565940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56593Cu;
        // 0x565940: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565944u;
        goto label_565944;
    }
    ctx->pc = 0x56593Cu;
    SET_GPR_U32(ctx, 31, 0x565944u);
    ctx->pc = 0x565940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56593Cu;
    // 0x565940: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x56593Cu, 0x565944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565944u;
label_565944:
    // 0x565944: 0x10000085  b           . + 4 + (0x85 << 2)
label_565948:
    if (ctx->pc == 0x565948u) {
        ctx->pc = 0x565948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565944u;
        // 0x565948: 0x24150075  addiu       $s5, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56594Cu;
        goto label_56594c;
    }
    ctx->pc = 0x565944u;
    {
        const bool branch_taken_0x565944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565944u;
        // 0x565948: 0x24150075  addiu       $s5, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565944) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x56594Cu;
label_56594c:
    // 0x56594c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56594cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565950:
    // 0x565950: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565954:
    // 0x565954: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565958:
    // 0x565958: 0xc159208  jal         func_564820
label_56595c:
    if (ctx->pc == 0x56595Cu) {
        ctx->pc = 0x56595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565958u;
        // 0x56595c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565960u;
        goto label_565960;
    }
    ctx->pc = 0x565958u;
    SET_GPR_U32(ctx, 31, 0x565960u);
    ctx->pc = 0x56595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565958u;
    // 0x56595c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x565958u, 0x565960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565960u;
label_565960:
    // 0x565960: 0x1000007e  b           . + 4 + (0x7E << 2)
label_565964:
    if (ctx->pc == 0x565964u) {
        ctx->pc = 0x565964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565960u;
        // 0x565964: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565968u;
        goto label_565968;
    }
    ctx->pc = 0x565960u;
    {
        const bool branch_taken_0x565960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565960u;
        // 0x565964: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565960) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565968u;
label_565968:
    // 0x565968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_56596c:
    // 0x56596c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x56596cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565970:
    // 0x565970: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565974:
    // 0x565974: 0xc159208  jal         func_564820
label_565978:
    if (ctx->pc == 0x565978u) {
        ctx->pc = 0x565978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565974u;
        // 0x565978: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56597Cu;
        goto label_56597c;
    }
    ctx->pc = 0x565974u;
    SET_GPR_U32(ctx, 31, 0x56597Cu);
    ctx->pc = 0x565978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565974u;
    // 0x565978: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x565974u, 0x56597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56597Cu;
label_56597c:
    // 0x56597c: 0x10000077  b           . + 4 + (0x77 << 2)
label_565980:
    if (ctx->pc == 0x565980u) {
        ctx->pc = 0x565980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56597Cu;
        // 0x565980: 0x24150077  addiu       $s5, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565984u;
        goto label_565984;
    }
    ctx->pc = 0x56597Cu;
    {
        const bool branch_taken_0x56597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56597Cu;
        // 0x565980: 0x24150077  addiu       $s5, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56597c) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565984u;
label_565984:
    // 0x565984: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x565984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_565988:
    // 0x565988: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565988u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_56598c:
    // 0x56598c: 0xc1eb99e  jal         func_7AE678
label_565990:
    if (ctx->pc == 0x565990u) {
        ctx->pc = 0x565990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56598Cu;
        // 0x565990: 0x8f849154  lw          $a0, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565994u;
        goto label_565994;
    }
    ctx->pc = 0x56598Cu;
    SET_GPR_U32(ctx, 31, 0x565994u);
    ctx->pc = 0x565990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56598Cu;
    // 0x565990: 0x8f849154  lw          $a0, -0x6EAC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56598Cu, 0x565994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565994u;
label_565994:
    // 0x565994: 0x10000064  b           . + 4 + (0x64 << 2)
label_565998:
    if (ctx->pc == 0x565998u) {
        ctx->pc = 0x565998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565994u;
        // 0x565998: 0x8f859154  lw          $a1, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56599Cu;
        goto label_56599c;
    }
    ctx->pc = 0x565994u;
    {
        const bool branch_taken_0x565994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565994u;
        // 0x565998: 0x8f859154  lw          $a1, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565994) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x56599Cu;
label_56599c:
    // 0x56599c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x56599cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_5659a0:
    // 0x5659a0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5659a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_5659a4:
    // 0x5659a4: 0xc1eb99e  jal         func_7AE678
label_5659a8:
    if (ctx->pc == 0x5659A8u) {
        ctx->pc = 0x5659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659A4u;
        // 0x5659a8: 0x8f849158  lw          $a0, -0x6EA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659ACu;
        goto label_5659ac;
    }
    ctx->pc = 0x5659A4u;
    SET_GPR_U32(ctx, 31, 0x5659ACu);
    ctx->pc = 0x5659A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5659A4u;
    // 0x5659a8: 0x8f849158  lw          $a0, -0x6EA8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5659A4u, 0x5659ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5659ACu;
label_5659ac:
    // 0x5659ac: 0x1000005e  b           . + 4 + (0x5E << 2)
label_5659b0:
    if (ctx->pc == 0x5659B0u) {
        ctx->pc = 0x5659B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659ACu;
        // 0x5659b0: 0x8f859158  lw          $a1, -0x6EA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659B4u;
        goto label_5659b4;
    }
    ctx->pc = 0x5659ACu;
    {
        const bool branch_taken_0x5659ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5659B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659ACu;
        // 0x5659b0: 0x8f859158  lw          $a1, -0x6EA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5659ac) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x5659B4u;
label_5659b4:
    // 0x5659b4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5659b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_5659b8:
    // 0x5659b8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5659b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_5659bc:
    // 0x5659bc: 0xc1eb99e  jal         func_7AE678
label_5659c0:
    if (ctx->pc == 0x5659C0u) {
        ctx->pc = 0x5659C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659BCu;
        // 0x5659c0: 0x8f84915c  lw          $a0, -0x6EA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659C4u;
        goto label_5659c4;
    }
    ctx->pc = 0x5659BCu;
    SET_GPR_U32(ctx, 31, 0x5659C4u);
    ctx->pc = 0x5659C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5659BCu;
    // 0x5659c0: 0x8f84915c  lw          $a0, -0x6EA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5659BCu, 0x5659C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5659C4u;
label_5659c4:
    // 0x5659c4: 0x10000058  b           . + 4 + (0x58 << 2)
label_5659c8:
    if (ctx->pc == 0x5659C8u) {
        ctx->pc = 0x5659C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659C4u;
        // 0x5659c8: 0x8f85915c  lw          $a1, -0x6EA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659CCu;
        goto label_5659cc;
    }
    ctx->pc = 0x5659C4u;
    {
        const bool branch_taken_0x5659c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5659C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659C4u;
        // 0x5659c8: 0x8f85915c  lw          $a1, -0x6EA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5659c4) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x5659CCu;
label_5659cc:
    // 0x5659cc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5659ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_5659d0:
    // 0x5659d0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5659d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_5659d4:
    // 0x5659d4: 0xc1eb99e  jal         func_7AE678
label_5659d8:
    if (ctx->pc == 0x5659D8u) {
        ctx->pc = 0x5659D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659D4u;
        // 0x5659d8: 0x8f849160  lw          $a0, -0x6EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659DCu;
        goto label_5659dc;
    }
    ctx->pc = 0x5659D4u;
    SET_GPR_U32(ctx, 31, 0x5659DCu);
    ctx->pc = 0x5659D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5659D4u;
    // 0x5659d8: 0x8f849160  lw          $a0, -0x6EA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5659D4u, 0x5659DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5659DCu;
label_5659dc:
    // 0x5659dc: 0x10000052  b           . + 4 + (0x52 << 2)
label_5659e0:
    if (ctx->pc == 0x5659E0u) {
        ctx->pc = 0x5659E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659DCu;
        // 0x5659e0: 0x8f859160  lw          $a1, -0x6EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659E4u;
        goto label_5659e4;
    }
    ctx->pc = 0x5659DCu;
    {
        const bool branch_taken_0x5659dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5659E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659DCu;
        // 0x5659e0: 0x8f859160  lw          $a1, -0x6EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5659dc) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x5659E4u;
label_5659e4:
    // 0x5659e4: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
label_5659e8:
    if (ctx->pc == 0x5659E8u) {
        ctx->pc = 0x5659E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659E4u;
        // 0x5659e8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659ECu;
        goto label_5659ec;
    }
    ctx->pc = 0x5659E4u;
    {
        const bool branch_taken_0x5659e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5659E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659E4u;
        // 0x5659e8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5659e4) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x5659ECu;
label_5659ec:
    // 0x5659ec: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5659ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5659f0:
    // 0x5659f0: 0x24426290  addiu       $v0, $v0, 0x6290
    ctx->pc = 0x5659f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25232));
label_5659f4:
    // 0x5659f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5659f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5659f8:
    // 0x5659f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5659f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5659fc:
    // 0x5659fc: 0x800008  jr          $a0
label_565a00:
    if (ctx->pc == 0x565A00u) {
        ctx->pc = 0x565A04u;
        goto label_565a04;
    }
    ctx->pc = 0x5659FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5659FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x565A04u;
label_565a04:
    // 0x565a04: 0xc1782b0  jal         func_5E0AC0
label_565a08:
    if (ctx->pc == 0x565A08u) {
        ctx->pc = 0x565A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A04u;
        // 0x565a08: 0x24150073  addiu       $s5, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A0Cu;
        goto label_565a0c;
    }
    ctx->pc = 0x565A04u;
    SET_GPR_U32(ctx, 31, 0x565A0Cu);
    ctx->pc = 0x565A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A04u;
    // 0x565a08: 0x24150073  addiu       $s5, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A04u, 0x565A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A0Cu;
label_565a0c:
    // 0x565a0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565a10:
    // 0x565a10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565a14:
    // 0x565a14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565a18:
    // 0x565a18: 0xc159240  jal         func_564900
label_565a1c:
    if (ctx->pc == 0x565A1Cu) {
        ctx->pc = 0x565A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A18u;
        // 0x565a1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A20u;
        goto label_565a20;
    }
    ctx->pc = 0x565A18u;
    SET_GPR_U32(ctx, 31, 0x565A20u);
    ctx->pc = 0x565A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A18u;
    // 0x565a1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565A18u, 0x565A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A20u;
label_565a20:
    // 0x565a20: 0x1000002c  b           . + 4 + (0x2C << 2)
label_565a24:
    if (ctx->pc == 0x565A24u) {
        ctx->pc = 0x565A28u;
        goto label_565a28;
    }
    ctx->pc = 0x565A20u;
    {
        const bool branch_taken_0x565a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565a20) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565A28u;
label_565a28:
    // 0x565a28: 0xc1782b0  jal         func_5E0AC0
label_565a2c:
    if (ctx->pc == 0x565A2Cu) {
        ctx->pc = 0x565A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A28u;
        // 0x565a2c: 0x24150074  addiu       $s5, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A30u;
        goto label_565a30;
    }
    ctx->pc = 0x565A28u;
    SET_GPR_U32(ctx, 31, 0x565A30u);
    ctx->pc = 0x565A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A28u;
    // 0x565a2c: 0x24150074  addiu       $s5, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A28u, 0x565A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A30u;
label_565a30:
    // 0x565a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565a34:
    // 0x565a34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565a38:
    // 0x565a38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565a3c:
    // 0x565a3c: 0xc159240  jal         func_564900
label_565a40:
    if (ctx->pc == 0x565A40u) {
        ctx->pc = 0x565A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A3Cu;
        // 0x565a40: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A44u;
        goto label_565a44;
    }
    ctx->pc = 0x565A3Cu;
    SET_GPR_U32(ctx, 31, 0x565A44u);
    ctx->pc = 0x565A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A3Cu;
    // 0x565a40: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565A3Cu, 0x565A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A44u;
label_565a44:
    // 0x565a44: 0x10000023  b           . + 4 + (0x23 << 2)
label_565a48:
    if (ctx->pc == 0x565A48u) {
        ctx->pc = 0x565A4Cu;
        goto label_565a4c;
    }
    ctx->pc = 0x565A44u;
    {
        const bool branch_taken_0x565a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565a44) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565A4Cu;
label_565a4c:
    // 0x565a4c: 0xc1782b0  jal         func_5E0AC0
label_565a50:
    if (ctx->pc == 0x565A50u) {
        ctx->pc = 0x565A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A4Cu;
        // 0x565a50: 0x24150075  addiu       $s5, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A54u;
        goto label_565a54;
    }
    ctx->pc = 0x565A4Cu;
    SET_GPR_U32(ctx, 31, 0x565A54u);
    ctx->pc = 0x565A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A4Cu;
    // 0x565a50: 0x24150075  addiu       $s5, $zero, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A4Cu, 0x565A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A54u;
label_565a54:
    // 0x565a54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565a58:
    // 0x565a58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565a5c:
    // 0x565a5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565a5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565a60:
    // 0x565a60: 0xc159240  jal         func_564900
label_565a64:
    if (ctx->pc == 0x565A64u) {
        ctx->pc = 0x565A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A60u;
        // 0x565a64: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A68u;
        goto label_565a68;
    }
    ctx->pc = 0x565A60u;
    SET_GPR_U32(ctx, 31, 0x565A68u);
    ctx->pc = 0x565A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A60u;
    // 0x565a64: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565A60u, 0x565A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A68u;
label_565a68:
    // 0x565a68: 0x1000001a  b           . + 4 + (0x1A << 2)
label_565a6c:
    if (ctx->pc == 0x565A6Cu) {
        ctx->pc = 0x565A70u;
        goto label_565a70;
    }
    ctx->pc = 0x565A68u;
    {
        const bool branch_taken_0x565a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565a68) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565A70u;
label_565a70:
    // 0x565a70: 0xc1782b0  jal         func_5E0AC0
label_565a74:
    if (ctx->pc == 0x565A74u) {
        ctx->pc = 0x565A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A70u;
        // 0x565a74: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A78u;
        goto label_565a78;
    }
    ctx->pc = 0x565A70u;
    SET_GPR_U32(ctx, 31, 0x565A78u);
    ctx->pc = 0x565A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A70u;
    // 0x565a74: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A70u, 0x565A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A78u;
label_565a78:
    // 0x565a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565a7c:
    // 0x565a7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565a80:
    // 0x565a80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565a84:
    // 0x565a84: 0xc159240  jal         func_564900
label_565a88:
    if (ctx->pc == 0x565A88u) {
        ctx->pc = 0x565A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A84u;
        // 0x565a88: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A8Cu;
        goto label_565a8c;
    }
    ctx->pc = 0x565A84u;
    SET_GPR_U32(ctx, 31, 0x565A8Cu);
    ctx->pc = 0x565A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A84u;
    // 0x565a88: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565A84u, 0x565A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A8Cu;
label_565a8c:
    // 0x565a8c: 0x10000011  b           . + 4 + (0x11 << 2)
label_565a90:
    if (ctx->pc == 0x565A90u) {
        ctx->pc = 0x565A94u;
        goto label_565a94;
    }
    ctx->pc = 0x565A8Cu;
    {
        const bool branch_taken_0x565a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565a8c) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565A94u;
label_565a94:
    // 0x565a94: 0xc1782b0  jal         func_5E0AC0
label_565a98:
    if (ctx->pc == 0x565A98u) {
        ctx->pc = 0x565A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A94u;
        // 0x565a98: 0x24150077  addiu       $s5, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A9Cu;
        goto label_565a9c;
    }
    ctx->pc = 0x565A94u;
    SET_GPR_U32(ctx, 31, 0x565A9Cu);
    ctx->pc = 0x565A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A94u;
    // 0x565a98: 0x24150077  addiu       $s5, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A94u, 0x565A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A9Cu;
label_565a9c:
    // 0x565a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565aa0:
    // 0x565aa0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565aa4:
    // 0x565aa4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565aa8:
    // 0x565aa8: 0xc159240  jal         func_564900
label_565aac:
    if (ctx->pc == 0x565AACu) {
        ctx->pc = 0x565AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565AA8u;
        // 0x565aac: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AB0u;
        goto label_565ab0;
    }
    ctx->pc = 0x565AA8u;
    SET_GPR_U32(ctx, 31, 0x565AB0u);
    ctx->pc = 0x565AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565AA8u;
    // 0x565aac: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565AA8u, 0x565AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565AB0u;
label_565ab0:
    // 0x565ab0: 0x10000008  b           . + 4 + (0x8 << 2)
label_565ab4:
    if (ctx->pc == 0x565AB4u) {
        ctx->pc = 0x565AB8u;
        goto label_565ab8;
    }
    ctx->pc = 0x565AB0u;
    {
        const bool branch_taken_0x565ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565ab0) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565AB8u;
label_565ab8:
    // 0x565ab8: 0x8f849174  lw          $a0, -0x6E8C($gp)
    ctx->pc = 0x565ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938996)));
label_565abc:
    // 0x565abc: 0xc1eb99e  jal         func_7AE678
label_565ac0:
    if (ctx->pc == 0x565AC0u) {
        ctx->pc = 0x565AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565ABCu;
        // 0x565ac0: 0x24150072  addiu       $s5, $zero, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AC4u;
        goto label_565ac4;
    }
    ctx->pc = 0x565ABCu;
    SET_GPR_U32(ctx, 31, 0x565AC4u);
    ctx->pc = 0x565AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565ABCu;
    // 0x565ac0: 0x24150072  addiu       $s5, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565ABCu, 0x565AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565AC4u;
label_565ac4:
    // 0x565ac4: 0x8f859174  lw          $a1, -0x6E8C($gp)
    ctx->pc = 0x565ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938996)));
label_565ac8:
    // 0x565ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565acc:
    // 0x565acc: 0xc1eba28  jal         func_7AE8A0
label_565ad0:
    if (ctx->pc == 0x565AD0u) {
        ctx->pc = 0x565AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565ACCu;
        // 0x565ad0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AD4u;
        goto label_565ad4;
    }
    ctx->pc = 0x565ACCu;
    SET_GPR_U32(ctx, 31, 0x565AD4u);
    ctx->pc = 0x565AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565ACCu;
    // 0x565ad0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565ACCu, 0x565AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565AD4u;
label_565ad4:
    // 0x565ad4: 0xc1782b0  jal         func_5E0AC0
label_565ad8:
    if (ctx->pc == 0x565AD8u) {
        ctx->pc = 0x565ADCu;
        goto label_565adc;
    }
    ctx->pc = 0x565AD4u;
    SET_GPR_U32(ctx, 31, 0x565ADCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565AD4u, 0x565ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565ADCu;
label_565adc:
    // 0x565adc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_565ae0:
    if (ctx->pc == 0x565AE0u) {
        ctx->pc = 0x565AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565ADCu;
        // 0x565ae0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AE4u;
        goto label_565ae4;
    }
    ctx->pc = 0x565ADCu;
    {
        const bool branch_taken_0x565adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565ADCu;
        // 0x565ae0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565adc) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565AE4u;
label_565ae4:
    // 0x565ae4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x565ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_565ae8:
    // 0x565ae8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_565aec:
    // 0x565aec: 0xc1eb99e  jal         func_7AE678
label_565af0:
    if (ctx->pc == 0x565AF0u) {
        ctx->pc = 0x565AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565AECu;
        // 0x565af0: 0x8f849154  lw          $a0, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AF4u;
        goto label_565af4;
    }
    ctx->pc = 0x565AECu;
    SET_GPR_U32(ctx, 31, 0x565AF4u);
    ctx->pc = 0x565AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565AECu;
    // 0x565af0: 0x8f849154  lw          $a0, -0x6EAC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565AECu, 0x565AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565AF4u;
label_565af4:
    // 0x565af4: 0x1000000c  b           . + 4 + (0xC << 2)
label_565af8:
    if (ctx->pc == 0x565AF8u) {
        ctx->pc = 0x565AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565AF4u;
        // 0x565af8: 0x8f859154  lw          $a1, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AFCu;
        goto label_565afc;
    }
    ctx->pc = 0x565AF4u;
    {
        const bool branch_taken_0x565af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565AF4u;
        // 0x565af8: 0x8f859154  lw          $a1, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565af4) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x565AFCu;
label_565afc:
    // 0x565afc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x565afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_565b00:
    // 0x565b00: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565b00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_565b04:
    // 0x565b04: 0xc1eb99e  jal         func_7AE678
label_565b08:
    if (ctx->pc == 0x565B08u) {
        ctx->pc = 0x565B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B04u;
        // 0x565b08: 0x8f849164  lw          $a0, -0x6E9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B0Cu;
        goto label_565b0c;
    }
    ctx->pc = 0x565B04u;
    SET_GPR_U32(ctx, 31, 0x565B0Cu);
    ctx->pc = 0x565B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B04u;
    // 0x565b08: 0x8f849164  lw          $a0, -0x6E9C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565B04u, 0x565B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B0Cu;
label_565b0c:
    // 0x565b0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_565b10:
    if (ctx->pc == 0x565B10u) {
        ctx->pc = 0x565B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B0Cu;
        // 0x565b10: 0x8f859164  lw          $a1, -0x6E9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B14u;
        goto label_565b14;
    }
    ctx->pc = 0x565B0Cu;
    {
        const bool branch_taken_0x565b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B0Cu;
        // 0x565b10: 0x8f859164  lw          $a1, -0x6E9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565b0c) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x565B14u;
label_565b14:
    // 0x565b14: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x565b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_565b18:
    // 0x565b18: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565b18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_565b1c:
    // 0x565b1c: 0xc1eb99e  jal         func_7AE678
label_565b20:
    if (ctx->pc == 0x565B20u) {
        ctx->pc = 0x565B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B1Cu;
        // 0x565b20: 0x8f849168  lw          $a0, -0x6E98($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938984)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B24u;
        goto label_565b24;
    }
    ctx->pc = 0x565B1Cu;
    SET_GPR_U32(ctx, 31, 0x565B24u);
    ctx->pc = 0x565B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B1Cu;
    // 0x565b20: 0x8f849168  lw          $a0, -0x6E98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565B1Cu, 0x565B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B24u;
label_565b24:
    // 0x565b24: 0x8f859168  lw          $a1, -0x6E98($gp)
    ctx->pc = 0x565b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938984)));
label_565b28:
    // 0x565b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565b2c:
    // 0x565b2c: 0xc1eba28  jal         func_7AE8A0
label_565b30:
    if (ctx->pc == 0x565B30u) {
        ctx->pc = 0x565B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B2Cu;
        // 0x565b30: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B34u;
        goto label_565b34;
    }
    ctx->pc = 0x565B2Cu;
    SET_GPR_U32(ctx, 31, 0x565B34u);
    ctx->pc = 0x565B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B2Cu;
    // 0x565b30: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565B2Cu, 0x565B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B34u;
label_565b34:
    // 0x565b34: 0x10000009  b           . + 4 + (0x9 << 2)
label_565b38:
    if (ctx->pc == 0x565B38u) {
        ctx->pc = 0x565B3Cu;
        goto label_565b3c;
    }
    ctx->pc = 0x565B34u;
    {
        const bool branch_taken_0x565b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565b34) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565B3Cu;
label_565b3c:
    // 0x565b3c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x565b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_565b40:
    // 0x565b40: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565b40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_565b44:
    // 0x565b44: 0xc1eb99e  jal         func_7AE678
label_565b48:
    if (ctx->pc == 0x565B48u) {
        ctx->pc = 0x565B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B44u;
        // 0x565b48: 0x8f84916c  lw          $a0, -0x6E94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938988)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B4Cu;
        goto label_565b4c;
    }
    ctx->pc = 0x565B44u;
    SET_GPR_U32(ctx, 31, 0x565B4Cu);
    ctx->pc = 0x565B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B44u;
    // 0x565b48: 0x8f84916c  lw          $a0, -0x6E94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565B44u, 0x565B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B4Cu;
label_565b4c:
    // 0x565b4c: 0x8f85916c  lw          $a1, -0x6E94($gp)
    ctx->pc = 0x565b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938988)));
label_565b50:
    // 0x565b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565b54:
    // 0x565b54: 0xc1eba28  jal         func_7AE8A0
label_565b58:
    if (ctx->pc == 0x565B58u) {
        ctx->pc = 0x565B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B54u;
        // 0x565b58: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B5Cu;
        goto label_565b5c;
    }
    ctx->pc = 0x565B54u;
    SET_GPR_U32(ctx, 31, 0x565B5Cu);
    ctx->pc = 0x565B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B54u;
    // 0x565b58: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565B54u, 0x565B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B5Cu;
label_565b5c:
    // 0x565b5c: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
label_565b60:
    if (ctx->pc == 0x565B60u) {
        ctx->pc = 0x565B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B5Cu;
        // 0x565b60: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B64u;
        goto label_565b64;
    }
    ctx->pc = 0x565B5Cu;
    {
        const bool branch_taken_0x565b5c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x565B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B5Cu;
        // 0x565b60: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565b5c) {
            ctx->pc = 0x565B90u;
            goto label_565b90;
        }
    }
    ctx->pc = 0x565B64u;
label_565b64:
    // 0x565b64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565b68:
    // 0x565b68: 0x26104660  addiu       $s0, $s0, 0x4660
    ctx->pc = 0x565b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18016));
label_565b6c:
    // 0x565b6c: 0xc123e88  jal         func_48FA20
label_565b70:
    if (ctx->pc == 0x565B70u) {
        ctx->pc = 0x565B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B6Cu;
        // 0x565b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B74u;
        goto label_565b74;
    }
    ctx->pc = 0x565B6Cu;
    SET_GPR_U32(ctx, 31, 0x565B74u);
    ctx->pc = 0x565B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B6Cu;
    // 0x565b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x565B6Cu, 0x565B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B74u;
label_565b74:
    // 0x565b74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x565b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_565b78:
    // 0x565b78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565b7c:
    // 0x565b7c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x565b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_565b80:
    // 0x565b80: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x565b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_565b84:
    // 0x565b84: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x565b84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_565b88:
    // 0x565b88: 0xc159172  jal         func_5645C8
label_565b8c:
    if (ctx->pc == 0x565B8Cu) {
        ctx->pc = 0x565B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B88u;
        // 0x565b8c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B90u;
        goto label_565b90;
    }
    ctx->pc = 0x565B88u;
    SET_GPR_U32(ctx, 31, 0x565B90u);
    ctx->pc = 0x565B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B88u;
    // 0x565b8c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565B88u, 0x565B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B90u;
label_565b90:
    // 0x565b90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x565b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_565b94:
    // 0x565b94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x565b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_565b98:
    // 0x565b98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x565b98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565b9c:
    // 0x565b9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x565b9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_565ba0:
    // 0x565ba0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x565ba0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_565ba4:
    // 0x565ba4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x565ba4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_565ba8:
    // 0x565ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_565bac:
    // 0x565bac: 0x3e00008  jr          $ra
label_565bb0:
    if (ctx->pc == 0x565BB0u) {
        ctx->pc = 0x565BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BACu;
        // 0x565bb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565BB4u;
        goto label_fallthrough_0x565bac;
    }
    ctx->pc = 0x565BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BACu;
        // 0x565bb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x565bac:
    ctx->pc = 0x565BB4u;
}
