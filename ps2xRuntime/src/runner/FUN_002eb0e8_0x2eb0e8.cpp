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

// Function: FUN_002eb0e8
// Address: 0x2eb0e8 - 0x2eb200
void FUN_002eb0e8_0x2eb0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb0e8_0x2eb0e8");
#endif

    switch (ctx->pc) {
        case 0x2eb0e8u: goto label_2eb0e8;
        case 0x2eb0ecu: goto label_2eb0ec;
        case 0x2eb0f0u: goto label_2eb0f0;
        case 0x2eb0f4u: goto label_2eb0f4;
        case 0x2eb0f8u: goto label_2eb0f8;
        case 0x2eb0fcu: goto label_2eb0fc;
        case 0x2eb100u: goto label_2eb100;
        case 0x2eb104u: goto label_2eb104;
        case 0x2eb108u: goto label_2eb108;
        case 0x2eb10cu: goto label_2eb10c;
        case 0x2eb110u: goto label_2eb110;
        case 0x2eb114u: goto label_2eb114;
        case 0x2eb118u: goto label_2eb118;
        case 0x2eb11cu: goto label_2eb11c;
        case 0x2eb120u: goto label_2eb120;
        case 0x2eb124u: goto label_2eb124;
        case 0x2eb128u: goto label_2eb128;
        case 0x2eb12cu: goto label_2eb12c;
        case 0x2eb130u: goto label_2eb130;
        case 0x2eb134u: goto label_2eb134;
        case 0x2eb138u: goto label_2eb138;
        case 0x2eb13cu: goto label_2eb13c;
        case 0x2eb140u: goto label_2eb140;
        case 0x2eb144u: goto label_2eb144;
        case 0x2eb148u: goto label_2eb148;
        case 0x2eb14cu: goto label_2eb14c;
        case 0x2eb150u: goto label_2eb150;
        case 0x2eb154u: goto label_2eb154;
        case 0x2eb158u: goto label_2eb158;
        case 0x2eb15cu: goto label_2eb15c;
        case 0x2eb160u: goto label_2eb160;
        case 0x2eb164u: goto label_2eb164;
        case 0x2eb168u: goto label_2eb168;
        case 0x2eb16cu: goto label_2eb16c;
        case 0x2eb170u: goto label_2eb170;
        case 0x2eb174u: goto label_2eb174;
        case 0x2eb178u: goto label_2eb178;
        case 0x2eb17cu: goto label_2eb17c;
        case 0x2eb180u: goto label_2eb180;
        case 0x2eb184u: goto label_2eb184;
        case 0x2eb188u: goto label_2eb188;
        case 0x2eb18cu: goto label_2eb18c;
        case 0x2eb190u: goto label_2eb190;
        case 0x2eb194u: goto label_2eb194;
        case 0x2eb198u: goto label_2eb198;
        case 0x2eb19cu: goto label_2eb19c;
        case 0x2eb1a0u: goto label_2eb1a0;
        case 0x2eb1a4u: goto label_2eb1a4;
        case 0x2eb1a8u: goto label_2eb1a8;
        case 0x2eb1acu: goto label_2eb1ac;
        case 0x2eb1b0u: goto label_2eb1b0;
        case 0x2eb1b4u: goto label_2eb1b4;
        case 0x2eb1b8u: goto label_2eb1b8;
        case 0x2eb1bcu: goto label_2eb1bc;
        case 0x2eb1c0u: goto label_2eb1c0;
        case 0x2eb1c4u: goto label_2eb1c4;
        case 0x2eb1c8u: goto label_2eb1c8;
        case 0x2eb1ccu: goto label_2eb1cc;
        case 0x2eb1d0u: goto label_2eb1d0;
        case 0x2eb1d4u: goto label_2eb1d4;
        case 0x2eb1d8u: goto label_2eb1d8;
        case 0x2eb1dcu: goto label_2eb1dc;
        case 0x2eb1e0u: goto label_2eb1e0;
        case 0x2eb1e4u: goto label_2eb1e4;
        case 0x2eb1e8u: goto label_2eb1e8;
        case 0x2eb1ecu: goto label_2eb1ec;
        case 0x2eb1f0u: goto label_2eb1f0;
        case 0x2eb1f4u: goto label_2eb1f4;
        case 0x2eb1f8u: goto label_2eb1f8;
        case 0x2eb1fcu: goto label_2eb1fc;
        default: break;
    }

    ctx->pc = 0x2eb0e8u;

label_2eb0e8:
    // 0x2eb0e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eb0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2eb0ec:
    // 0x2eb0ec: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2eb0ecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2eb0f0:
    // 0x2eb0f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2eb0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2eb0f4:
    // 0x2eb0f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2eb0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2eb0f8:
    // 0x2eb0f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eb0f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eb0fc:
    // 0x2eb0fc: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2eb0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2eb100:
    // 0x2eb100: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2eb100u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2eb104:
    // 0x2eb104: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2eb104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2eb108:
    // 0x2eb108: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_2eb10c:
    if (ctx->pc == 0x2EB10Cu) {
        ctx->pc = 0x2EB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB108u;
        // 0x2eb10c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB110u;
        goto label_2eb110;
    }
    ctx->pc = 0x2EB108u;
    {
        const bool branch_taken_0x2eb108 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB108u;
        // 0x2eb10c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb108) {
            ctx->pc = 0x2EB178u;
            goto label_2eb178;
        }
    }
    ctx->pc = 0x2EB110u;
label_2eb110:
    // 0x2eb110: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2eb110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eb114:
    // 0x2eb114: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb118:
    // 0x2eb118: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2eb118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2eb11c:
    // 0x2eb11c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2eb11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2eb120:
    // 0x2eb120: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2eb120u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eb124:
    // 0x2eb124: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2eb124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2eb128:
    // 0x2eb128: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2eb128u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2eb12c:
    // 0x2eb12c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2eb12cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2eb130:
    // 0x2eb130: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2eb130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2eb134:
    // 0x2eb134: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2eb134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2eb138:
    // 0x2eb138: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eb138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eb13c:
    // 0x2eb13c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2eb140:
    if (ctx->pc == 0x2EB140u) {
        ctx->pc = 0x2EB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB13Cu;
        // 0x2eb140: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB144u;
        goto label_2eb144;
    }
    ctx->pc = 0x2EB13Cu;
    {
        const bool branch_taken_0x2eb13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb13c) {
            ctx->pc = 0x2EB140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB13Cu;
            // 0x2eb140: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB158u;
            goto label_2eb158;
        }
    }
    ctx->pc = 0x2EB144u;
label_2eb144:
    // 0x2eb144: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2eb144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2eb148:
    // 0x2eb148: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2eb148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2eb14c:
    // 0x2eb14c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2eb14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2eb150:
    // 0x2eb150: 0x10000006  b           . + 4 + (0x6 << 2)
label_2eb154:
    if (ctx->pc == 0x2EB154u) {
        ctx->pc = 0x2EB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB150u;
        // 0x2eb154: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB158u;
        goto label_2eb158;
    }
    ctx->pc = 0x2EB150u;
    {
        const bool branch_taken_0x2eb150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB150u;
        // 0x2eb154: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb150) {
            ctx->pc = 0x2EB16Cu;
            goto label_2eb16c;
        }
    }
    ctx->pc = 0x2EB158u;
label_2eb158:
    // 0x2eb158: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eb158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eb15c:
    // 0x2eb15c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eb15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eb160:
    // 0x2eb160: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eb160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eb164:
    // 0x2eb164: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2eb164u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2eb168:
    // 0x2eb168: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2eb168u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2eb16c:
    // 0x2eb16c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2eb16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2eb170:
    // 0x2eb170: 0x1000000e  b           . + 4 + (0xE << 2)
label_2eb174:
    if (ctx->pc == 0x2EB174u) {
        ctx->pc = 0x2EB174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB170u;
        // 0x2eb174: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB178u;
        goto label_2eb178;
    }
    ctx->pc = 0x2EB170u;
    {
        const bool branch_taken_0x2eb170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB170u;
        // 0x2eb174: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb170) {
            ctx->pc = 0x2EB1ACu;
            goto label_2eb1ac;
        }
    }
    ctx->pc = 0x2EB178u;
label_2eb178:
    // 0x2eb178: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2eb178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2eb17c:
    // 0x2eb17c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2eb17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2eb180:
    // 0x2eb180: 0x40f809  jalr        $v0
label_2eb184:
    if (ctx->pc == 0x2EB184u) {
        ctx->pc = 0x2EB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB180u;
        // 0x2eb184: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB188u;
        goto label_2eb188;
    }
    ctx->pc = 0x2EB180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EB188u);
        ctx->pc = 0x2EB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB180u;
        // 0x2eb184: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB180u, 0x2EB188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB188u;
label_2eb188:
    // 0x2eb188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2eb188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eb18c:
    // 0x2eb18c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2eb18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2eb190:
    // 0x2eb190: 0xc0ca318  jal         func_328C60
label_2eb194:
    if (ctx->pc == 0x2EB194u) {
        ctx->pc = 0x2EB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB190u;
        // 0x2eb194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB198u;
        goto label_2eb198;
    }
    ctx->pc = 0x2EB190u;
    SET_GPR_U32(ctx, 31, 0x2EB198u);
    ctx->pc = 0x2EB194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB190u;
    // 0x2eb194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EB190u, 0x2EB198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB198u;
label_2eb198:
    // 0x2eb198: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2eb198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2eb19c:
    // 0x2eb19c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2eb19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2eb1a0:
    // 0x2eb1a0: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2eb1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2eb1a4:
    // 0x2eb1a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2eb1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2eb1a8:
    // 0x2eb1a8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2eb1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2eb1ac:
    // 0x2eb1ac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2eb1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eb1b0:
    // 0x2eb1b0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2eb1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eb1b4:
    // 0x2eb1b4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eb1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eb1b8:
    // 0x2eb1b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eb1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eb1bc:
    // 0x2eb1bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eb1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eb1c0:
    // 0x2eb1c0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2eb1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2eb1c4:
    // 0x2eb1c4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2eb1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2eb1c8:
    // 0x2eb1c8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eb1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eb1cc:
    // 0x2eb1cc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eb1ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eb1d0:
    // 0x2eb1d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eb1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eb1d4:
    // 0x2eb1d4: 0x60f809  jalr        $v1
label_2eb1d8:
    if (ctx->pc == 0x2EB1D8u) {
        ctx->pc = 0x2EB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB1D4u;
        // 0x2eb1d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB1DCu;
        goto label_2eb1dc;
    }
    ctx->pc = 0x2EB1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EB1DCu);
        ctx->pc = 0x2EB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB1D4u;
        // 0x2eb1d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB1D4u, 0x2EB1DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB1DCu;
label_2eb1dc:
    // 0x2eb1dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eb1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2eb1e0:
    // 0x2eb1e0: 0xc0b8354  jal         func_2E0D50
label_2eb1e4:
    if (ctx->pc == 0x2EB1E4u) {
        ctx->pc = 0x2EB1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB1E0u;
        // 0x2eb1e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB1E8u;
        goto label_2eb1e8;
    }
    ctx->pc = 0x2EB1E0u;
    SET_GPR_U32(ctx, 31, 0x2EB1E8u);
    ctx->pc = 0x2EB1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB1E0u;
    // 0x2eb1e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0D50u, 0x2EB1E0u, 0x2EB1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB1E8u;
label_2eb1e8:
    // 0x2eb1e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2eb1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eb1ec:
    // 0x2eb1ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2eb1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eb1f0:
    // 0x2eb1f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2eb1f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eb1f4:
    // 0x2eb1f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eb1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb1f8:
    // 0x2eb1f8: 0x3e00008  jr          $ra
label_2eb1fc:
    if (ctx->pc == 0x2EB1FCu) {
        ctx->pc = 0x2EB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB1F8u;
        // 0x2eb1fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB200u;
        goto label_fallthrough_0x2eb1f8;
    }
    ctx->pc = 0x2EB1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB1F8u;
        // 0x2eb1fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb1f8:
    ctx->pc = 0x2EB200u;
}
