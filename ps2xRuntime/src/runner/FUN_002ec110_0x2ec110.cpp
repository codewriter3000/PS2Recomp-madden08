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

// Function: FUN_002ec110
// Address: 0x2ec110 - 0x2ec228
void FUN_002ec110_0x2ec110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ec110_0x2ec110");
#endif

    switch (ctx->pc) {
        case 0x2ec110u: goto label_2ec110;
        case 0x2ec114u: goto label_2ec114;
        case 0x2ec118u: goto label_2ec118;
        case 0x2ec11cu: goto label_2ec11c;
        case 0x2ec120u: goto label_2ec120;
        case 0x2ec124u: goto label_2ec124;
        case 0x2ec128u: goto label_2ec128;
        case 0x2ec12cu: goto label_2ec12c;
        case 0x2ec130u: goto label_2ec130;
        case 0x2ec134u: goto label_2ec134;
        case 0x2ec138u: goto label_2ec138;
        case 0x2ec13cu: goto label_2ec13c;
        case 0x2ec140u: goto label_2ec140;
        case 0x2ec144u: goto label_2ec144;
        case 0x2ec148u: goto label_2ec148;
        case 0x2ec14cu: goto label_2ec14c;
        case 0x2ec150u: goto label_2ec150;
        case 0x2ec154u: goto label_2ec154;
        case 0x2ec158u: goto label_2ec158;
        case 0x2ec15cu: goto label_2ec15c;
        case 0x2ec160u: goto label_2ec160;
        case 0x2ec164u: goto label_2ec164;
        case 0x2ec168u: goto label_2ec168;
        case 0x2ec16cu: goto label_2ec16c;
        case 0x2ec170u: goto label_2ec170;
        case 0x2ec174u: goto label_2ec174;
        case 0x2ec178u: goto label_2ec178;
        case 0x2ec17cu: goto label_2ec17c;
        case 0x2ec180u: goto label_2ec180;
        case 0x2ec184u: goto label_2ec184;
        case 0x2ec188u: goto label_2ec188;
        case 0x2ec18cu: goto label_2ec18c;
        case 0x2ec190u: goto label_2ec190;
        case 0x2ec194u: goto label_2ec194;
        case 0x2ec198u: goto label_2ec198;
        case 0x2ec19cu: goto label_2ec19c;
        case 0x2ec1a0u: goto label_2ec1a0;
        case 0x2ec1a4u: goto label_2ec1a4;
        case 0x2ec1a8u: goto label_2ec1a8;
        case 0x2ec1acu: goto label_2ec1ac;
        case 0x2ec1b0u: goto label_2ec1b0;
        case 0x2ec1b4u: goto label_2ec1b4;
        case 0x2ec1b8u: goto label_2ec1b8;
        case 0x2ec1bcu: goto label_2ec1bc;
        case 0x2ec1c0u: goto label_2ec1c0;
        case 0x2ec1c4u: goto label_2ec1c4;
        case 0x2ec1c8u: goto label_2ec1c8;
        case 0x2ec1ccu: goto label_2ec1cc;
        case 0x2ec1d0u: goto label_2ec1d0;
        case 0x2ec1d4u: goto label_2ec1d4;
        case 0x2ec1d8u: goto label_2ec1d8;
        case 0x2ec1dcu: goto label_2ec1dc;
        case 0x2ec1e0u: goto label_2ec1e0;
        case 0x2ec1e4u: goto label_2ec1e4;
        case 0x2ec1e8u: goto label_2ec1e8;
        case 0x2ec1ecu: goto label_2ec1ec;
        case 0x2ec1f0u: goto label_2ec1f0;
        case 0x2ec1f4u: goto label_2ec1f4;
        case 0x2ec1f8u: goto label_2ec1f8;
        case 0x2ec1fcu: goto label_2ec1fc;
        case 0x2ec200u: goto label_2ec200;
        case 0x2ec204u: goto label_2ec204;
        case 0x2ec208u: goto label_2ec208;
        case 0x2ec20cu: goto label_2ec20c;
        case 0x2ec210u: goto label_2ec210;
        case 0x2ec214u: goto label_2ec214;
        case 0x2ec218u: goto label_2ec218;
        case 0x2ec21cu: goto label_2ec21c;
        case 0x2ec220u: goto label_2ec220;
        case 0x2ec224u: goto label_2ec224;
        default: break;
    }

    ctx->pc = 0x2ec110u;

label_2ec110:
    // 0x2ec110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ec110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2ec114:
    // 0x2ec114: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ec114u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ec118:
    // 0x2ec118: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ec118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2ec11c:
    // 0x2ec11c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ec11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2ec120:
    // 0x2ec120: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2ec120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2ec124:
    // 0x2ec124: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ec124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ec128:
    // 0x2ec128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ec12c:
    // 0x2ec12c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ec12cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ec130:
    // 0x2ec130: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2ec130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2ec134:
    // 0x2ec134: 0x80520000  lb          $s2, 0x0($v0)
    ctx->pc = 0x2ec134u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ec138:
    // 0x2ec138: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ec138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ec13c:
    // 0x2ec13c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ec140:
    if (ctx->pc == 0x2EC140u) {
        ctx->pc = 0x2EC140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC13Cu;
        // 0x2ec140: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC144u;
        goto label_2ec144;
    }
    ctx->pc = 0x2EC13Cu;
    {
        const bool branch_taken_0x2ec13c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC13Cu;
        // 0x2ec140: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec13c) {
            ctx->pc = 0x2EC1ACu;
            goto label_2ec1ac;
        }
    }
    ctx->pc = 0x2EC144u;
label_2ec144:
    // 0x2ec144: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ec144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec148:
    // 0x2ec148: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ec148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ec14c:
    // 0x2ec14c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ec14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ec150:
    // 0x2ec150: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ec150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ec154:
    // 0x2ec154: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ec154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ec158:
    // 0x2ec158: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ec158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ec15c:
    // 0x2ec15c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ec15cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ec160:
    // 0x2ec160: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ec160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ec164:
    // 0x2ec164: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ec164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ec168:
    // 0x2ec168: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ec168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ec16c:
    // 0x2ec16c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ec16cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ec170:
    // 0x2ec170: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ec174:
    if (ctx->pc == 0x2EC174u) {
        ctx->pc = 0x2EC174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC170u;
        // 0x2ec174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC178u;
        goto label_2ec178;
    }
    ctx->pc = 0x2EC170u;
    {
        const bool branch_taken_0x2ec170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec170) {
            ctx->pc = 0x2EC174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC170u;
            // 0x2ec174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC18Cu;
            goto label_2ec18c;
        }
    }
    ctx->pc = 0x2EC178u;
label_2ec178:
    // 0x2ec178: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ec178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ec17c:
    // 0x2ec17c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ec17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ec180:
    // 0x2ec180: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ec180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ec184:
    // 0x2ec184: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ec188:
    if (ctx->pc == 0x2EC188u) {
        ctx->pc = 0x2EC188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC184u;
        // 0x2ec188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC18Cu;
        goto label_2ec18c;
    }
    ctx->pc = 0x2EC184u;
    {
        const bool branch_taken_0x2ec184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC184u;
        // 0x2ec188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec184) {
            ctx->pc = 0x2EC1A0u;
            goto label_2ec1a0;
        }
    }
    ctx->pc = 0x2EC18Cu;
label_2ec18c:
    // 0x2ec18c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ec18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ec190:
    // 0x2ec190: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ec190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ec194:
    // 0x2ec194: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ec194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ec198:
    // 0x2ec198: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ec198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ec19c:
    // 0x2ec19c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ec19cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ec1a0:
    // 0x2ec1a0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2ec1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2ec1a4:
    // 0x2ec1a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ec1a8:
    if (ctx->pc == 0x2EC1A8u) {
        ctx->pc = 0x2EC1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC1A4u;
        // 0x2ec1a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC1ACu;
        goto label_2ec1ac;
    }
    ctx->pc = 0x2EC1A4u;
    {
        const bool branch_taken_0x2ec1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC1A4u;
        // 0x2ec1a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec1a4) {
            ctx->pc = 0x2EC1E0u;
            goto label_2ec1e0;
        }
    }
    ctx->pc = 0x2EC1ACu;
label_2ec1ac:
    // 0x2ec1ac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ec1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ec1b0:
    // 0x2ec1b0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ec1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ec1b4:
    // 0x2ec1b4: 0x40f809  jalr        $v0
label_2ec1b8:
    if (ctx->pc == 0x2EC1B8u) {
        ctx->pc = 0x2EC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC1B4u;
        // 0x2ec1b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC1BCu;
        goto label_2ec1bc;
    }
    ctx->pc = 0x2EC1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC1BCu);
        ctx->pc = 0x2EC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC1B4u;
        // 0x2ec1b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC1B4u, 0x2EC1BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC1BCu;
label_2ec1bc:
    // 0x2ec1bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ec1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ec1c0:
    // 0x2ec1c0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ec1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ec1c4:
    // 0x2ec1c4: 0xc0ca318  jal         func_328C60
label_2ec1c8:
    if (ctx->pc == 0x2EC1C8u) {
        ctx->pc = 0x2EC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC1C4u;
        // 0x2ec1c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC1CCu;
        goto label_2ec1cc;
    }
    ctx->pc = 0x2EC1C4u;
    SET_GPR_U32(ctx, 31, 0x2EC1CCu);
    ctx->pc = 0x2EC1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC1C4u;
    // 0x2ec1c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EC1C4u, 0x2EC1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC1CCu;
label_2ec1cc:
    // 0x2ec1cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ec1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ec1d0:
    // 0x2ec1d0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2ec1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2ec1d4:
    // 0x2ec1d4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ec1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ec1d8:
    // 0x2ec1d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ec1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ec1dc:
    // 0x2ec1dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ec1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ec1e0:
    // 0x2ec1e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ec1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ec1e4:
    // 0x2ec1e4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2ec1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ec1e8:
    // 0x2ec1e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ec1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ec1ec:
    // 0x2ec1ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ec1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ec1f0:
    // 0x2ec1f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ec1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ec1f4:
    // 0x2ec1f4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ec1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ec1f8:
    // 0x2ec1f8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ec1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ec1fc:
    // 0x2ec1fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ec1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ec200:
    // 0x2ec200: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ec200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ec204:
    // 0x2ec204: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ec204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ec208:
    // 0x2ec208: 0x60f809  jalr        $v1
label_2ec20c:
    if (ctx->pc == 0x2EC20Cu) {
        ctx->pc = 0x2EC20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC208u;
        // 0x2ec20c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC210u;
        goto label_2ec210;
    }
    ctx->pc = 0x2EC208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC210u);
        ctx->pc = 0x2EC20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC208u;
        // 0x2ec20c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC208u, 0x2EC210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC210u;
label_2ec210:
    // 0x2ec210: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ec210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ec214:
    // 0x2ec214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ec214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ec218:
    // 0x2ec218: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2ec218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ec21c:
    // 0x2ec21c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ec220:
    // 0x2ec220: 0x3e00008  jr          $ra
label_2ec224:
    if (ctx->pc == 0x2EC224u) {
        ctx->pc = 0x2EC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC220u;
        // 0x2ec224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC228u;
        goto label_fallthrough_0x2ec220;
    }
    ctx->pc = 0x2EC220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC220u;
        // 0x2ec224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ec220:
    ctx->pc = 0x2EC228u;
}
