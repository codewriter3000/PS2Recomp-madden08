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

// Function: FUN_003fd118
// Address: 0x3fd118 - 0x3fd258
void FUN_003fd118_0x3fd118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fd118_0x3fd118");
#endif

    switch (ctx->pc) {
        case 0x3fd118u: goto label_3fd118;
        case 0x3fd11cu: goto label_3fd11c;
        case 0x3fd120u: goto label_3fd120;
        case 0x3fd124u: goto label_3fd124;
        case 0x3fd128u: goto label_3fd128;
        case 0x3fd12cu: goto label_3fd12c;
        case 0x3fd130u: goto label_3fd130;
        case 0x3fd134u: goto label_3fd134;
        case 0x3fd138u: goto label_3fd138;
        case 0x3fd13cu: goto label_3fd13c;
        case 0x3fd140u: goto label_3fd140;
        case 0x3fd144u: goto label_3fd144;
        case 0x3fd148u: goto label_3fd148;
        case 0x3fd14cu: goto label_3fd14c;
        case 0x3fd150u: goto label_3fd150;
        case 0x3fd154u: goto label_3fd154;
        case 0x3fd158u: goto label_3fd158;
        case 0x3fd15cu: goto label_3fd15c;
        case 0x3fd160u: goto label_3fd160;
        case 0x3fd164u: goto label_3fd164;
        case 0x3fd168u: goto label_3fd168;
        case 0x3fd16cu: goto label_3fd16c;
        case 0x3fd170u: goto label_3fd170;
        case 0x3fd174u: goto label_3fd174;
        case 0x3fd178u: goto label_3fd178;
        case 0x3fd17cu: goto label_3fd17c;
        case 0x3fd180u: goto label_3fd180;
        case 0x3fd184u: goto label_3fd184;
        case 0x3fd188u: goto label_3fd188;
        case 0x3fd18cu: goto label_3fd18c;
        case 0x3fd190u: goto label_3fd190;
        case 0x3fd194u: goto label_3fd194;
        case 0x3fd198u: goto label_3fd198;
        case 0x3fd19cu: goto label_3fd19c;
        case 0x3fd1a0u: goto label_3fd1a0;
        case 0x3fd1a4u: goto label_3fd1a4;
        case 0x3fd1a8u: goto label_3fd1a8;
        case 0x3fd1acu: goto label_3fd1ac;
        case 0x3fd1b0u: goto label_3fd1b0;
        case 0x3fd1b4u: goto label_3fd1b4;
        case 0x3fd1b8u: goto label_3fd1b8;
        case 0x3fd1bcu: goto label_3fd1bc;
        case 0x3fd1c0u: goto label_3fd1c0;
        case 0x3fd1c4u: goto label_3fd1c4;
        case 0x3fd1c8u: goto label_3fd1c8;
        case 0x3fd1ccu: goto label_3fd1cc;
        case 0x3fd1d0u: goto label_3fd1d0;
        case 0x3fd1d4u: goto label_3fd1d4;
        case 0x3fd1d8u: goto label_3fd1d8;
        case 0x3fd1dcu: goto label_3fd1dc;
        case 0x3fd1e0u: goto label_3fd1e0;
        case 0x3fd1e4u: goto label_3fd1e4;
        case 0x3fd1e8u: goto label_3fd1e8;
        case 0x3fd1ecu: goto label_3fd1ec;
        case 0x3fd1f0u: goto label_3fd1f0;
        case 0x3fd1f4u: goto label_3fd1f4;
        case 0x3fd1f8u: goto label_3fd1f8;
        case 0x3fd1fcu: goto label_3fd1fc;
        case 0x3fd200u: goto label_3fd200;
        case 0x3fd204u: goto label_3fd204;
        case 0x3fd208u: goto label_3fd208;
        case 0x3fd20cu: goto label_3fd20c;
        case 0x3fd210u: goto label_3fd210;
        case 0x3fd214u: goto label_3fd214;
        case 0x3fd218u: goto label_3fd218;
        case 0x3fd21cu: goto label_3fd21c;
        case 0x3fd220u: goto label_3fd220;
        case 0x3fd224u: goto label_3fd224;
        case 0x3fd228u: goto label_3fd228;
        case 0x3fd22cu: goto label_3fd22c;
        case 0x3fd230u: goto label_3fd230;
        case 0x3fd234u: goto label_3fd234;
        case 0x3fd238u: goto label_3fd238;
        case 0x3fd23cu: goto label_3fd23c;
        case 0x3fd240u: goto label_3fd240;
        case 0x3fd244u: goto label_3fd244;
        case 0x3fd248u: goto label_3fd248;
        case 0x3fd24cu: goto label_3fd24c;
        case 0x3fd250u: goto label_3fd250;
        case 0x3fd254u: goto label_3fd254;
        default: break;
    }

    ctx->pc = 0x3fd118u;

label_3fd118:
    // 0x3fd118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fd118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3fd11c:
    // 0x3fd11c: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x3fd11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
label_3fd120:
    // 0x3fd120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fd120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3fd124:
    // 0x3fd124: 0x34a56465  ori         $a1, $a1, 0x6465
    ctx->pc = 0x3fd124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25701);
label_3fd128:
    // 0x3fd128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fd128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3fd12c:
    // 0x3fd12c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fd12cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3fd130:
    // 0x3fd130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fd130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3fd134:
    // 0x3fd134: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fd134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fd138:
    // 0x3fd138: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fd138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fd13c:
    // 0x3fd13c: 0xc0fe560  jal         func_3F9580
label_3fd140:
    if (ctx->pc == 0x3FD140u) {
        ctx->pc = 0x3FD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD13Cu;
        // 0x3fd140: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD144u;
        goto label_3fd144;
    }
    ctx->pc = 0x3FD13Cu;
    SET_GPR_U32(ctx, 31, 0x3FD144u);
    ctx->pc = 0x3FD140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD13Cu;
    // 0x3fd140: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FD13Cu, 0x3FD144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD144u;
label_3fd144:
    // 0x3fd144: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3fd144u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3fd148:
    // 0x3fd148: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3fd148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3fd14c:
    // 0x3fd14c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3fd14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3fd150:
    // 0x3fd150: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
label_3fd154:
    if (ctx->pc == 0x3FD154u) {
        ctx->pc = 0x3FD154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD150u;
        // 0x3fd154: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD158u;
        goto label_3fd158;
    }
    ctx->pc = 0x3FD150u;
    {
        const bool branch_taken_0x3fd150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FD154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD150u;
        // 0x3fd154: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd150) {
            ctx->pc = 0x3FD240u;
            goto label_3fd240;
        }
    }
    ctx->pc = 0x3FD158u;
label_3fd158:
    // 0x3fd158: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_3fd15c:
    if (ctx->pc == 0x3FD15Cu) {
        ctx->pc = 0x3FD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD158u;
        // 0x3fd15c: 0x24020191  addiu       $v0, $zero, 0x191 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 401));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD160u;
        goto label_3fd160;
    }
    ctx->pc = 0x3FD158u;
    {
        const bool branch_taken_0x3fd158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD158u;
        // 0x3fd15c: 0x24020191  addiu       $v0, $zero, 0x191 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 401));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd158) {
            ctx->pc = 0x3FD198u;
            goto label_3fd198;
        }
    }
    ctx->pc = 0x3FD160u;
label_3fd160:
    // 0x3fd160: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_3fd164:
    if (ctx->pc == 0x3FD164u) {
        ctx->pc = 0x3FD164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD160u;
        // 0x3fd164: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD168u;
        goto label_3fd168;
    }
    ctx->pc = 0x3FD160u;
    {
        const bool branch_taken_0x3fd160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FD164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD160u;
        // 0x3fd164: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd160) {
            ctx->pc = 0x3FD17Cu;
            goto label_3fd17c;
        }
    }
    ctx->pc = 0x3FD168u;
label_3fd168:
    // 0x3fd168: 0x24020194  addiu       $v0, $zero, 0x194
    ctx->pc = 0x3fd168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
label_3fd16c:
    // 0x3fd16c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_3fd170:
    if (ctx->pc == 0x3FD170u) {
        ctx->pc = 0x3FD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD16Cu;
        // 0x3fd170: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD174u;
        goto label_3fd174;
    }
    ctx->pc = 0x3FD16Cu;
    {
        const bool branch_taken_0x3fd16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD16Cu;
        // 0x3fd170: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd16c) {
            ctx->pc = 0x3FD184u;
            goto label_3fd184;
        }
    }
    ctx->pc = 0x3FD174u;
label_3fd174:
    // 0x3fd174: 0x10000004  b           . + 4 + (0x4 << 2)
label_3fd178:
    if (ctx->pc == 0x3FD178u) {
        ctx->pc = 0x3FD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD174u;
        // 0x3fd178: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD17Cu;
        goto label_3fd17c;
    }
    ctx->pc = 0x3FD174u;
    {
        const bool branch_taken_0x3fd174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD174u;
        // 0x3fd178: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd174) {
            ctx->pc = 0x3FD188u;
            goto label_3fd188;
        }
    }
    ctx->pc = 0x3FD17Cu;
label_3fd17c:
    // 0x3fd17c: 0x10000002  b           . + 4 + (0x2 << 2)
label_3fd180:
    if (ctx->pc == 0x3FD180u) {
        ctx->pc = 0x3FD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD17Cu;
        // 0x3fd180: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD184u;
        goto label_3fd184;
    }
    ctx->pc = 0x3FD17Cu;
    {
        const bool branch_taken_0x3fd17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD17Cu;
        // 0x3fd180: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd17c) {
            ctx->pc = 0x3FD188u;
            goto label_3fd188;
        }
    }
    ctx->pc = 0x3FD184u;
label_3fd184:
    // 0x3fd184: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x3fd184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3fd188:
    // 0x3fd188: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3fd188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3fd18c:
    // 0x3fd18c: 0xac434e78  sw          $v1, 0x4E78($v0)
    ctx->pc = 0x3fd18cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20088), GPR_U32(ctx, 3));
label_3fd190:
    // 0x3fd190: 0x1000002c  b           . + 4 + (0x2C << 2)
label_3fd194:
    if (ctx->pc == 0x3FD194u) {
        ctx->pc = 0x3FD194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD190u;
        // 0x3fd194: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD198u;
        goto label_3fd198;
    }
    ctx->pc = 0x3FD190u;
    {
        const bool branch_taken_0x3fd190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD190u;
        // 0x3fd194: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd190) {
            ctx->pc = 0x3FD244u;
            goto label_3fd244;
        }
    }
    ctx->pc = 0x3FD198u;
label_3fd198:
    // 0x3fd198: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3fd198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
label_3fd19c:
    // 0x3fd19c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3fd19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3fd1a0:
    // 0x3fd1a0: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3fd1a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3fd1a4:
    // 0x3fd1a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fd1a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fd1a8:
    // 0x3fd1a8: 0xc0fe560  jal         func_3F9580
label_3fd1ac:
    if (ctx->pc == 0x3FD1ACu) {
        ctx->pc = 0x3FD1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1A8u;
        // 0x3fd1ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD1B0u;
        goto label_3fd1b0;
    }
    ctx->pc = 0x3FD1A8u;
    SET_GPR_U32(ctx, 31, 0x3FD1B0u);
    ctx->pc = 0x3FD1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD1A8u;
    // 0x3fd1ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FD1A8u, 0x3FD1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD1B0u;
label_3fd1b0:
    // 0x3fd1b0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_3fd1b4:
    if (ctx->pc == 0x3FD1B4u) {
        ctx->pc = 0x3FD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1B0u;
        // 0x3fd1b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD1B8u;
        goto label_3fd1b8;
    }
    ctx->pc = 0x3FD1B0u;
    {
        const bool branch_taken_0x3fd1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1B0u;
        // 0x3fd1b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd1b0) {
            ctx->pc = 0x3FD244u;
            goto label_3fd244;
        }
    }
    ctx->pc = 0x3FD1B8u;
label_3fd1b8:
    // 0x3fd1b8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fd1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3fd1bc:
    // 0x3fd1bc: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3fd1bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3fd1c0:
    // 0x3fd1c0: 0x8e034e64  lw          $v1, 0x4E64($s0)
    ctx->pc = 0x3fd1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20068)));
label_3fd1c4:
    // 0x3fd1c4: 0x8e024e68  lw          $v0, 0x4E68($s0)
    ctx->pc = 0x3fd1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20072)));
label_3fd1c8:
    // 0x3fd1c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x3fd1c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3fd1cc:
    // 0x3fd1cc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_3fd1d0:
    if (ctx->pc == 0x3FD1D0u) {
        ctx->pc = 0x3FD1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1CCu;
        // 0x3fd1d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD1D4u;
        goto label_3fd1d4;
    }
    ctx->pc = 0x3FD1CCu;
    {
        const bool branch_taken_0x3fd1cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1CCu;
        // 0x3fd1d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd1cc) {
            ctx->pc = 0x3FD1F4u;
            goto label_3fd1f4;
        }
    }
    ctx->pc = 0x3FD1D4u;
label_3fd1d4:
    // 0x3fd1d4: 0x8e024e50  lw          $v0, 0x4E50($s0)
    ctx->pc = 0x3fd1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20048)));
label_3fd1d8:
    // 0x3fd1d8: 0x8e074e54  lw          $a3, 0x4E54($s0)
    ctx->pc = 0x3fd1d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20052)));
label_3fd1dc:
    // 0x3fd1dc: 0x3406ccac  ori         $a2, $zero, 0xCCAC
    ctx->pc = 0x3fd1dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52396);
label_3fd1e0:
    // 0x3fd1e0: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x3fd1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_3fd1e4:
    // 0x3fd1e4: 0x40f809  jalr        $v0
label_3fd1e8:
    if (ctx->pc == 0x3FD1E8u) {
        ctx->pc = 0x3FD1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1E4u;
        // 0x3fd1e8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD1ECu;
        goto label_3fd1ec;
    }
    ctx->pc = 0x3FD1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3FD1ECu);
        ctx->pc = 0x3FD1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1E4u;
        // 0x3fd1e8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD1E4u, 0x3FD1ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3FD1ECu;
label_3fd1ec:
    // 0x3fd1ec: 0x10000015  b           . + 4 + (0x15 << 2)
label_3fd1f0:
    if (ctx->pc == 0x3FD1F0u) {
        ctx->pc = 0x3FD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1ECu;
        // 0x3fd1f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD1F4u;
        goto label_3fd1f4;
    }
    ctx->pc = 0x3FD1ECu;
    {
        const bool branch_taken_0x3fd1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD1ECu;
        // 0x3fd1f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd1ec) {
            ctx->pc = 0x3FD244u;
            goto label_3fd244;
        }
    }
    ctx->pc = 0x3FD1F4u;
label_3fd1f4:
    // 0x3fd1f4: 0x3c05646f  lui         $a1, 0x646F
    ctx->pc = 0x3fd1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25711 << 16));
label_3fd1f8:
    // 0x3fd1f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3fd1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3fd1fc:
    // 0x3fd1fc: 0x34a56e65  ori         $a1, $a1, 0x6E65
    ctx->pc = 0x3fd1fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28261);
label_3fd200:
    // 0x3fd200: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fd200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fd204:
    // 0x3fd204: 0xc0fe560  jal         func_3F9580
label_3fd208:
    if (ctx->pc == 0x3FD208u) {
        ctx->pc = 0x3FD208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD204u;
        // 0x3fd208: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD20Cu;
        goto label_3fd20c;
    }
    ctx->pc = 0x3FD204u;
    SET_GPR_U32(ctx, 31, 0x3FD20Cu);
    ctx->pc = 0x3FD208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD204u;
    // 0x3fd208: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FD204u, 0x3FD20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD20Cu;
label_3fd20c:
    // 0x3fd20c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_3fd210:
    if (ctx->pc == 0x3FD210u) {
        ctx->pc = 0x3FD210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD20Cu;
        // 0x3fd210: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD214u;
        goto label_3fd214;
    }
    ctx->pc = 0x3FD20Cu;
    {
        const bool branch_taken_0x3fd20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fd20c) {
            ctx->pc = 0x3FD210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FD20Cu;
            // 0x3fd210: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FD244u;
            goto label_3fd244;
        }
    }
    ctx->pc = 0x3FD214u;
label_3fd214:
    // 0x3fd214: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_3fd218:
    if (ctx->pc == 0x3FD218u) {
        ctx->pc = 0x3FD218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD214u;
        // 0x3fd218: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD21Cu;
        goto label_3fd21c;
    }
    ctx->pc = 0x3FD214u;
    {
        const bool branch_taken_0x3fd214 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FD218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD214u;
        // 0x3fd218: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd214) {
            ctx->pc = 0x3FD22Cu;
            goto label_3fd22c;
        }
    }
    ctx->pc = 0x3FD21Cu;
label_3fd21c:
    // 0x3fd21c: 0x8e034e64  lw          $v1, 0x4E64($s0)
    ctx->pc = 0x3fd21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20068)));
label_3fd220:
    // 0x3fd220: 0x8e024e68  lw          $v0, 0x4E68($s0)
    ctx->pc = 0x3fd220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20072)));
label_3fd224:
    // 0x3fd224: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_3fd228:
    if (ctx->pc == 0x3FD228u) {
        ctx->pc = 0x3FD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD224u;
        // 0x3fd228: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD22Cu;
        goto label_3fd22c;
    }
    ctx->pc = 0x3FD224u;
    {
        const bool branch_taken_0x3fd224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD224u;
        // 0x3fd228: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd224) {
            ctx->pc = 0x3FD238u;
            goto label_3fd238;
        }
    }
    ctx->pc = 0x3FD22Cu;
label_3fd22c:
    // 0x3fd22c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fd22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3fd230:
    // 0x3fd230: 0x10000004  b           . + 4 + (0x4 << 2)
label_3fd234:
    if (ctx->pc == 0x3FD234u) {
        ctx->pc = 0x3FD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD230u;
        // 0x3fd234: 0xae034e78  sw          $v1, 0x4E78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20088), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD238u;
        goto label_3fd238;
    }
    ctx->pc = 0x3FD230u;
    {
        const bool branch_taken_0x3fd230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD230u;
        // 0x3fd234: 0xae034e78  sw          $v1, 0x4E78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20088), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd230) {
            ctx->pc = 0x3FD244u;
            goto label_3fd244;
        }
    }
    ctx->pc = 0x3FD238u;
label_3fd238:
    // 0x3fd238: 0x10000002  b           . + 4 + (0x2 << 2)
label_3fd23c:
    if (ctx->pc == 0x3FD23Cu) {
        ctx->pc = 0x3FD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD238u;
        // 0x3fd23c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD240u;
        goto label_3fd240;
    }
    ctx->pc = 0x3FD238u;
    {
        const bool branch_taken_0x3fd238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD238u;
        // 0x3fd23c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd238) {
            ctx->pc = 0x3FD244u;
            goto label_3fd244;
        }
    }
    ctx->pc = 0x3FD240u;
label_3fd240:
    // 0x3fd240: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fd240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fd244:
    // 0x3fd244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fd244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3fd248:
    // 0x3fd248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fd248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fd24c:
    // 0x3fd24c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fd24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fd250:
    // 0x3fd250: 0x3e00008  jr          $ra
label_3fd254:
    if (ctx->pc == 0x3FD254u) {
        ctx->pc = 0x3FD254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD250u;
        // 0x3fd254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD258u;
        goto label_fallthrough_0x3fd250;
    }
    ctx->pc = 0x3FD250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD250u;
        // 0x3fd254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3fd250:
    ctx->pc = 0x3FD258u;
}
