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

// Function: FUN_003b40d8
// Address: 0x3b40d8 - 0x3b4208
void FUN_003b40d8_0x3b40d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b40d8_0x3b40d8");
#endif

    switch (ctx->pc) {
        case 0x3b40d8u: goto label_3b40d8;
        case 0x3b40dcu: goto label_3b40dc;
        case 0x3b40e0u: goto label_3b40e0;
        case 0x3b40e4u: goto label_3b40e4;
        case 0x3b40e8u: goto label_3b40e8;
        case 0x3b40ecu: goto label_3b40ec;
        case 0x3b40f0u: goto label_3b40f0;
        case 0x3b40f4u: goto label_3b40f4;
        case 0x3b40f8u: goto label_3b40f8;
        case 0x3b40fcu: goto label_3b40fc;
        case 0x3b4100u: goto label_3b4100;
        case 0x3b4104u: goto label_3b4104;
        case 0x3b4108u: goto label_3b4108;
        case 0x3b410cu: goto label_3b410c;
        case 0x3b4110u: goto label_3b4110;
        case 0x3b4114u: goto label_3b4114;
        case 0x3b4118u: goto label_3b4118;
        case 0x3b411cu: goto label_3b411c;
        case 0x3b4120u: goto label_3b4120;
        case 0x3b4124u: goto label_3b4124;
        case 0x3b4128u: goto label_3b4128;
        case 0x3b412cu: goto label_3b412c;
        case 0x3b4130u: goto label_3b4130;
        case 0x3b4134u: goto label_3b4134;
        case 0x3b4138u: goto label_3b4138;
        case 0x3b413cu: goto label_3b413c;
        case 0x3b4140u: goto label_3b4140;
        case 0x3b4144u: goto label_3b4144;
        case 0x3b4148u: goto label_3b4148;
        case 0x3b414cu: goto label_3b414c;
        case 0x3b4150u: goto label_3b4150;
        case 0x3b4154u: goto label_3b4154;
        case 0x3b4158u: goto label_3b4158;
        case 0x3b415cu: goto label_3b415c;
        case 0x3b4160u: goto label_3b4160;
        case 0x3b4164u: goto label_3b4164;
        case 0x3b4168u: goto label_3b4168;
        case 0x3b416cu: goto label_3b416c;
        case 0x3b4170u: goto label_3b4170;
        case 0x3b4174u: goto label_3b4174;
        case 0x3b4178u: goto label_3b4178;
        case 0x3b417cu: goto label_3b417c;
        case 0x3b4180u: goto label_3b4180;
        case 0x3b4184u: goto label_3b4184;
        case 0x3b4188u: goto label_3b4188;
        case 0x3b418cu: goto label_3b418c;
        case 0x3b4190u: goto label_3b4190;
        case 0x3b4194u: goto label_3b4194;
        case 0x3b4198u: goto label_3b4198;
        case 0x3b419cu: goto label_3b419c;
        case 0x3b41a0u: goto label_3b41a0;
        case 0x3b41a4u: goto label_3b41a4;
        case 0x3b41a8u: goto label_3b41a8;
        case 0x3b41acu: goto label_3b41ac;
        case 0x3b41b0u: goto label_3b41b0;
        case 0x3b41b4u: goto label_3b41b4;
        case 0x3b41b8u: goto label_3b41b8;
        case 0x3b41bcu: goto label_3b41bc;
        case 0x3b41c0u: goto label_3b41c0;
        case 0x3b41c4u: goto label_3b41c4;
        case 0x3b41c8u: goto label_3b41c8;
        case 0x3b41ccu: goto label_3b41cc;
        case 0x3b41d0u: goto label_3b41d0;
        case 0x3b41d4u: goto label_3b41d4;
        case 0x3b41d8u: goto label_3b41d8;
        case 0x3b41dcu: goto label_3b41dc;
        case 0x3b41e0u: goto label_3b41e0;
        case 0x3b41e4u: goto label_3b41e4;
        case 0x3b41e8u: goto label_3b41e8;
        case 0x3b41ecu: goto label_3b41ec;
        case 0x3b41f0u: goto label_3b41f0;
        case 0x3b41f4u: goto label_3b41f4;
        case 0x3b41f8u: goto label_3b41f8;
        case 0x3b41fcu: goto label_3b41fc;
        case 0x3b4200u: goto label_3b4200;
        case 0x3b4204u: goto label_3b4204;
        default: break;
    }

    ctx->pc = 0x3b40d8u;

label_3b40d8:
    // 0x3b40d8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3b40d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_3b40dc:
    // 0x3b40dc: 0x3c026669  lui         $v0, 0x6669
    ctx->pc = 0x3b40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
label_3b40e0:
    // 0x3b40e0: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3b40e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_3b40e4:
    // 0x3b40e4: 0x34426c74  ori         $v0, $v0, 0x6C74
    ctx->pc = 0x3b40e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27764);
label_3b40e8:
    // 0x3b40e8: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x3b40e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_3b40ec:
    // 0x3b40ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b40ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b40f0:
    // 0x3b40f0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3b40f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3b40f4:
    // 0x3b40f4: 0x10c20034  beq         $a2, $v0, . + 4 + (0x34 << 2)
label_3b40f8:
    if (ctx->pc == 0x3B40F8u) {
        ctx->pc = 0x3B40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40F4u;
        // 0x3b40f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B40FCu;
        goto label_3b40fc;
    }
    ctx->pc = 0x3B40F4u;
    {
        const bool branch_taken_0x3b40f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40F4u;
        // 0x3b40f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b40f4) {
            ctx->pc = 0x3B41C8u;
            goto label_3b41c8;
        }
    }
    ctx->pc = 0x3B40FCu;
label_3b40fc:
    // 0x3b40fc: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3b40fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3b4100:
    // 0x3b4100: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3b4104:
    if (ctx->pc == 0x3B4104u) {
        ctx->pc = 0x3B4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4100u;
        // 0x3b4104: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4108u;
        goto label_3b4108;
    }
    ctx->pc = 0x3B4100u;
    {
        const bool branch_taken_0x3b4100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4100u;
        // 0x3b4104: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4100) {
            ctx->pc = 0x3B4124u;
            goto label_3b4124;
        }
    }
    ctx->pc = 0x3B4108u;
label_3b4108:
    // 0x3b4108: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
label_3b410c:
    if (ctx->pc == 0x3B410Cu) {
        ctx->pc = 0x3B410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4108u;
        // 0x3b410c: 0x3c026475  lui         $v0, 0x6475 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25717 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4110u;
        goto label_3b4110;
    }
    ctx->pc = 0x3B4108u;
    {
        const bool branch_taken_0x3b4108 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4108u;
        // 0x3b410c: 0x3c026475  lui         $v0, 0x6475 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25717 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4108) {
            ctx->pc = 0x3B4164u;
            goto label_3b4164;
        }
    }
    ctx->pc = 0x3B4110u;
label_3b4110:
    // 0x3b4110: 0x3442706c  ori         $v0, $v0, 0x706C
    ctx->pc = 0x3b4110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28780);
label_3b4114:
    // 0x3b4114: 0x10c2002a  beq         $a2, $v0, . + 4 + (0x2A << 2)
label_3b4118:
    if (ctx->pc == 0x3B4118u) {
        ctx->pc = 0x3B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4114u;
        // 0x3b4118: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B411Cu;
        goto label_3b411c;
    }
    ctx->pc = 0x3B4114u;
    {
        const bool branch_taken_0x3b4114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4114u;
        // 0x3b4118: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4114) {
            ctx->pc = 0x3B41C0u;
            goto label_3b41c0;
        }
    }
    ctx->pc = 0x3B411Cu;
label_3b411c:
    // 0x3b411c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_3b4120:
    if (ctx->pc == 0x3B4120u) {
        ctx->pc = 0x3B4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B411Cu;
        // 0x3b4120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4124u;
        goto label_3b4124;
    }
    ctx->pc = 0x3B411Cu;
    {
        const bool branch_taken_0x3b411c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B411Cu;
        // 0x3b4120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b411c) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B4124u;
label_3b4124:
    // 0x3b4124: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3b4124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3b4128:
    // 0x3b4128: 0x10c2002a  beq         $a2, $v0, . + 4 + (0x2A << 2)
label_3b412c:
    if (ctx->pc == 0x3B412Cu) {
        ctx->pc = 0x3B412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4128u;
        // 0x3b412c: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4130u;
        goto label_3b4130;
    }
    ctx->pc = 0x3B4128u;
    {
        const bool branch_taken_0x3b4128 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4128u;
        // 0x3b412c: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4128) {
            ctx->pc = 0x3B41D4u;
            goto label_3b41d4;
        }
    }
    ctx->pc = 0x3B4130u;
label_3b4130:
    // 0x3b4130: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3b4134:
    if (ctx->pc == 0x3B4134u) {
        ctx->pc = 0x3B4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4130u;
        // 0x3b4134: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4138u;
        goto label_3b4138;
    }
    ctx->pc = 0x3B4130u;
    {
        const bool branch_taken_0x3b4130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4130u;
        // 0x3b4134: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4130) {
            ctx->pc = 0x3B4150u;
            goto label_3b4150;
        }
    }
    ctx->pc = 0x3B4138u;
label_3b4138:
    // 0x3b4138: 0x3c026974  lui         $v0, 0x6974
    ctx->pc = 0x3b4138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26996 << 16));
label_3b413c:
    // 0x3b413c: 0x3442726e  ori         $v0, $v0, 0x726E
    ctx->pc = 0x3b413cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29294);
label_3b4140:
    // 0x3b4140: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
label_3b4144:
    if (ctx->pc == 0x3B4144u) {
        ctx->pc = 0x3B4144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4140u;
        // 0x3b4144: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4148u;
        goto label_3b4148;
    }
    ctx->pc = 0x3B4140u;
    {
        const bool branch_taken_0x3b4140 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4140u;
        // 0x3b4144: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4140) {
            ctx->pc = 0x3B41B8u;
            goto label_3b41b8;
        }
    }
    ctx->pc = 0x3B4148u;
label_3b4148:
    // 0x3b4148: 0x10000024  b           . + 4 + (0x24 << 2)
label_3b414c:
    if (ctx->pc == 0x3B414Cu) {
        ctx->pc = 0x3B414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4148u;
        // 0x3b414c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4150u;
        goto label_3b4150;
    }
    ctx->pc = 0x3B4148u;
    {
        const bool branch_taken_0x3b4148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4148u;
        // 0x3b414c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4148) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B4150u;
label_3b4150:
    // 0x3b4150: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b4150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b4154:
    // 0x3b4154: 0x10c20016  beq         $a2, $v0, . + 4 + (0x16 << 2)
label_3b4158:
    if (ctx->pc == 0x3B4158u) {
        ctx->pc = 0x3B4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4154u;
        // 0x3b4158: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B415Cu;
        goto label_3b415c;
    }
    ctx->pc = 0x3B4154u;
    {
        const bool branch_taken_0x3b4154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4154u;
        // 0x3b4158: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4154) {
            ctx->pc = 0x3B41B0u;
            goto label_3b41b0;
        }
    }
    ctx->pc = 0x3B415Cu;
label_3b415c:
    // 0x3b415c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_3b4160:
    if (ctx->pc == 0x3B4160u) {
        ctx->pc = 0x3B4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B415Cu;
        // 0x3b4160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4164u;
        goto label_3b4164;
    }
    ctx->pc = 0x3B415Cu;
    {
        const bool branch_taken_0x3b415c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B415Cu;
        // 0x3b4160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b415c) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B4164u;
label_3b4164:
    // 0x3b4164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b4164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4168:
    // 0x3b4168: 0xc0fdd56  jal         func_3F7558
label_3b416c:
    if (ctx->pc == 0x3B416Cu) {
        ctx->pc = 0x3B416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4168u;
        // 0x3b416c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4170u;
        goto label_3b4170;
    }
    ctx->pc = 0x3B4168u;
    SET_GPR_U32(ctx, 31, 0x3B4170u);
    ctx->pc = 0x3B416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4168u;
    // 0x3b416c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7558u, 0x3B4168u, 0x3B4170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4170u;
label_3b4170:
    // 0x3b4170: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b4170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b4174:
    // 0x3b4174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b4174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4178:
    // 0x3b4178: 0xc0fe078  jal         func_3F81E0
label_3b417c:
    if (ctx->pc == 0x3B417Cu) {
        ctx->pc = 0x3B417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4178u;
        // 0x3b417c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4180u;
        goto label_3b4180;
    }
    ctx->pc = 0x3B4178u;
    SET_GPR_U32(ctx, 31, 0x3B4180u);
    ctx->pc = 0x3B417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4178u;
    // 0x3b417c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81E0u, 0x3B4178u, 0x3B4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4180u;
label_3b4180:
    // 0x3b4180: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3b4180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4184:
    // 0x3b4184: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3b4184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3b4188:
    // 0x3b4188: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3b418c:
    if (ctx->pc == 0x3B418Cu) {
        ctx->pc = 0x3B418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4188u;
        // 0x3b418c: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4190u;
        goto label_3b4190;
    }
    ctx->pc = 0x3B4188u;
    {
        const bool branch_taken_0x3b4188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4188u;
        // 0x3b418c: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4188) {
            ctx->pc = 0x3B419Cu;
            goto label_3b419c;
        }
    }
    ctx->pc = 0x3B4190u;
label_3b4190:
    // 0x3b4190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b4190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4194:
    // 0x3b4194: 0x10000017  b           . + 4 + (0x17 << 2)
label_3b4198:
    if (ctx->pc == 0x3B4198u) {
        ctx->pc = 0x3B4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4194u;
        // 0x3b4198: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B419Cu;
        goto label_3b419c;
    }
    ctx->pc = 0x3B4194u;
    {
        const bool branch_taken_0x3b4194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4194u;
        // 0x3b4198: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4194) {
            ctx->pc = 0x3B41F4u;
            goto label_3b41f4;
        }
    }
    ctx->pc = 0x3B419Cu;
label_3b419c:
    // 0x3b419c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b419cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b41a0:
    // 0x3b41a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b41a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b41a4:
    // 0x3b41a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b41a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b41a8:
    // 0x3b41a8: 0x1000000f  b           . + 4 + (0xF << 2)
label_3b41ac:
    if (ctx->pc == 0x3B41ACu) {
        ctx->pc = 0x3B41ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41A8u;
        // 0x3b41ac: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41B0u;
        goto label_3b41b0;
    }
    ctx->pc = 0x3B41A8u;
    {
        const bool branch_taken_0x3b41a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41A8u;
        // 0x3b41ac: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41a8) {
            ctx->pc = 0x3B41E8u;
            goto label_3b41e8;
        }
    }
    ctx->pc = 0x3B41B0u;
label_3b41b0:
    // 0x3b41b0: 0x1000000a  b           . + 4 + (0xA << 2)
label_3b41b4:
    if (ctx->pc == 0x3B41B4u) {
        ctx->pc = 0x3B41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41B0u;
        // 0x3b41b4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41B8u;
        goto label_3b41b8;
    }
    ctx->pc = 0x3B41B0u;
    {
        const bool branch_taken_0x3b41b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41B0u;
        // 0x3b41b4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41b0) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B41B8u;
label_3b41b8:
    // 0x3b41b8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3b41bc:
    if (ctx->pc == 0x3B41BCu) {
        ctx->pc = 0x3B41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41B8u;
        // 0x3b41bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41C0u;
        goto label_3b41c0;
    }
    ctx->pc = 0x3B41B8u;
    {
        const bool branch_taken_0x3b41b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41B8u;
        // 0x3b41bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41b8) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B41C0u;
label_3b41c0:
    // 0x3b41c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3b41c4:
    if (ctx->pc == 0x3B41C4u) {
        ctx->pc = 0x3B41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41C0u;
        // 0x3b41c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41C8u;
        goto label_3b41c8;
    }
    ctx->pc = 0x3B41C0u;
    {
        const bool branch_taken_0x3b41c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41C0u;
        // 0x3b41c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41c0) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B41C8u;
label_3b41c8:
    // 0x3b41c8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b41c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b41cc:
    // 0x3b41cc: 0x10000003  b           . + 4 + (0x3 << 2)
label_3b41d0:
    if (ctx->pc == 0x3B41D0u) {
        ctx->pc = 0x3B41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41CCu;
        // 0x3b41d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41D4u;
        goto label_3b41d4;
    }
    ctx->pc = 0x3B41CCu;
    {
        const bool branch_taken_0x3b41cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41CCu;
        // 0x3b41d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41cc) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B41D4u;
label_3b41d4:
    // 0x3b41d4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b41d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b41d8:
    // 0x3b41d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3b41d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3b41dc:
    // 0x3b41dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b41dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b41e0:
    // 0x3b41e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b41e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b41e4:
    // 0x3b41e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b41e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b41e8:
    // 0x3b41e8: 0x60f809  jalr        $v1
label_3b41ec:
    if (ctx->pc == 0x3B41ECu) {
        ctx->pc = 0x3B41ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41E8u;
        // 0x3b41ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41F0u;
        goto label_3b41f0;
    }
    ctx->pc = 0x3B41E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B41F0u);
        ctx->pc = 0x3B41ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41E8u;
        // 0x3b41ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B41E8u, 0x3B41F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B41F0u;
label_3b41f0:
    // 0x3b41f0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b41f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3b41f4:
    // 0x3b41f4: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3b41f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3b41f8:
    // 0x3b41f8: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x3b41f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3b41fc:
    // 0x3b41fc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3b41fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3b4200:
    // 0x3b4200: 0x3e00008  jr          $ra
label_3b4204:
    if (ctx->pc == 0x3B4204u) {
        ctx->pc = 0x3B4204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4200u;
        // 0x3b4204: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4208u;
        goto label_fallthrough_0x3b4200;
    }
    ctx->pc = 0x3B4200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4200u;
        // 0x3b4204: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4200:
    ctx->pc = 0x3B4208u;
}
