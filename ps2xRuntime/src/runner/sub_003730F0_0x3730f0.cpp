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

// Function: sub_003730F0
// Address: 0x3730f0 - 0x373318
void sub_003730F0_0x3730f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003730F0_0x3730f0");
#endif

    switch (ctx->pc) {
        case 0x3730f0u: goto label_3730f0;
        case 0x3730f4u: goto label_3730f4;
        case 0x3730f8u: goto label_3730f8;
        case 0x3730fcu: goto label_3730fc;
        case 0x373100u: goto label_373100;
        case 0x373104u: goto label_373104;
        case 0x373108u: goto label_373108;
        case 0x37310cu: goto label_37310c;
        case 0x373110u: goto label_373110;
        case 0x373114u: goto label_373114;
        case 0x373118u: goto label_373118;
        case 0x37311cu: goto label_37311c;
        case 0x373120u: goto label_373120;
        case 0x373124u: goto label_373124;
        case 0x373128u: goto label_373128;
        case 0x37312cu: goto label_37312c;
        case 0x373130u: goto label_373130;
        case 0x373134u: goto label_373134;
        case 0x373138u: goto label_373138;
        case 0x37313cu: goto label_37313c;
        case 0x373140u: goto label_373140;
        case 0x373144u: goto label_373144;
        case 0x373148u: goto label_373148;
        case 0x37314cu: goto label_37314c;
        case 0x373150u: goto label_373150;
        case 0x373154u: goto label_373154;
        case 0x373158u: goto label_373158;
        case 0x37315cu: goto label_37315c;
        case 0x373160u: goto label_373160;
        case 0x373164u: goto label_373164;
        case 0x373168u: goto label_373168;
        case 0x37316cu: goto label_37316c;
        case 0x373170u: goto label_373170;
        case 0x373174u: goto label_373174;
        case 0x373178u: goto label_373178;
        case 0x37317cu: goto label_37317c;
        case 0x373180u: goto label_373180;
        case 0x373184u: goto label_373184;
        case 0x373188u: goto label_373188;
        case 0x37318cu: goto label_37318c;
        case 0x373190u: goto label_373190;
        case 0x373194u: goto label_373194;
        case 0x373198u: goto label_373198;
        case 0x37319cu: goto label_37319c;
        case 0x3731a0u: goto label_3731a0;
        case 0x3731a4u: goto label_3731a4;
        case 0x3731a8u: goto label_3731a8;
        case 0x3731acu: goto label_3731ac;
        case 0x3731b0u: goto label_3731b0;
        case 0x3731b4u: goto label_3731b4;
        case 0x3731b8u: goto label_3731b8;
        case 0x3731bcu: goto label_3731bc;
        case 0x3731c0u: goto label_3731c0;
        case 0x3731c4u: goto label_3731c4;
        case 0x3731c8u: goto label_3731c8;
        case 0x3731ccu: goto label_3731cc;
        case 0x3731d0u: goto label_3731d0;
        case 0x3731d4u: goto label_3731d4;
        case 0x3731d8u: goto label_3731d8;
        case 0x3731dcu: goto label_3731dc;
        case 0x3731e0u: goto label_3731e0;
        case 0x3731e4u: goto label_3731e4;
        case 0x3731e8u: goto label_3731e8;
        case 0x3731ecu: goto label_3731ec;
        case 0x3731f0u: goto label_3731f0;
        case 0x3731f4u: goto label_3731f4;
        case 0x3731f8u: goto label_3731f8;
        case 0x3731fcu: goto label_3731fc;
        case 0x373200u: goto label_373200;
        case 0x373204u: goto label_373204;
        case 0x373208u: goto label_373208;
        case 0x37320cu: goto label_37320c;
        case 0x373210u: goto label_373210;
        case 0x373214u: goto label_373214;
        case 0x373218u: goto label_373218;
        case 0x37321cu: goto label_37321c;
        case 0x373220u: goto label_373220;
        case 0x373224u: goto label_373224;
        case 0x373228u: goto label_373228;
        case 0x37322cu: goto label_37322c;
        case 0x373230u: goto label_373230;
        case 0x373234u: goto label_373234;
        case 0x373238u: goto label_373238;
        case 0x37323cu: goto label_37323c;
        case 0x373240u: goto label_373240;
        case 0x373244u: goto label_373244;
        case 0x373248u: goto label_373248;
        case 0x37324cu: goto label_37324c;
        case 0x373250u: goto label_373250;
        case 0x373254u: goto label_373254;
        case 0x373258u: goto label_373258;
        case 0x37325cu: goto label_37325c;
        case 0x373260u: goto label_373260;
        case 0x373264u: goto label_373264;
        case 0x373268u: goto label_373268;
        case 0x37326cu: goto label_37326c;
        case 0x373270u: goto label_373270;
        case 0x373274u: goto label_373274;
        case 0x373278u: goto label_373278;
        case 0x37327cu: goto label_37327c;
        case 0x373280u: goto label_373280;
        case 0x373284u: goto label_373284;
        case 0x373288u: goto label_373288;
        case 0x37328cu: goto label_37328c;
        case 0x373290u: goto label_373290;
        case 0x373294u: goto label_373294;
        case 0x373298u: goto label_373298;
        case 0x37329cu: goto label_37329c;
        case 0x3732a0u: goto label_3732a0;
        case 0x3732a4u: goto label_3732a4;
        case 0x3732a8u: goto label_3732a8;
        case 0x3732acu: goto label_3732ac;
        case 0x3732b0u: goto label_3732b0;
        case 0x3732b4u: goto label_3732b4;
        case 0x3732b8u: goto label_3732b8;
        case 0x3732bcu: goto label_3732bc;
        case 0x3732c0u: goto label_3732c0;
        case 0x3732c4u: goto label_3732c4;
        case 0x3732c8u: goto label_3732c8;
        case 0x3732ccu: goto label_3732cc;
        case 0x3732d0u: goto label_3732d0;
        case 0x3732d4u: goto label_3732d4;
        case 0x3732d8u: goto label_3732d8;
        case 0x3732dcu: goto label_3732dc;
        case 0x3732e0u: goto label_3732e0;
        case 0x3732e4u: goto label_3732e4;
        case 0x3732e8u: goto label_3732e8;
        case 0x3732ecu: goto label_3732ec;
        case 0x3732f0u: goto label_3732f0;
        case 0x3732f4u: goto label_3732f4;
        case 0x3732f8u: goto label_3732f8;
        case 0x3732fcu: goto label_3732fc;
        case 0x373300u: goto label_373300;
        case 0x373304u: goto label_373304;
        case 0x373308u: goto label_373308;
        case 0x37330cu: goto label_37330c;
        case 0x373310u: goto label_373310;
        case 0x373314u: goto label_373314;
        default: break;
    }

    ctx->pc = 0x3730f0u;

label_3730f0:
    // 0x3730f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3730f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3730f4:
    // 0x3730f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3730f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3730f8:
    // 0x3730f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3730f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3730fc:
    // 0x3730fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3730fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_373100:
    // 0x373100: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x373100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_373104:
    // 0x373104: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x373104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_373108:
    // 0x373108: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x373108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_37310c:
    // 0x37310c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37310cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_373110:
    // 0x373110: 0xc115cd0  jal         func_457340
label_373114:
    if (ctx->pc == 0x373114u) {
        ctx->pc = 0x373114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373110u;
        // 0x373114: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373118u;
        goto label_373118;
    }
    ctx->pc = 0x373110u;
    SET_GPR_U32(ctx, 31, 0x373118u);
    ctx->pc = 0x373114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373110u;
    // 0x373114: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x373110u, 0x373118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373118u;
label_373118:
    // 0x373118: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x373118u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37311c:
    // 0x37311c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37311cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_373120:
    // 0x373120: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x373120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_373124:
    // 0x373124: 0x2442c200  addiu       $v0, $v0, -0x3E00
    ctx->pc = 0x373124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951424));
label_373128:
    // 0x373128: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x373128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37312c:
    // 0x37312c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37312cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_373130:
    // 0x373130: 0xc115cd0  jal         func_457340
label_373134:
    if (ctx->pc == 0x373134u) {
        ctx->pc = 0x373134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373130u;
        // 0x373134: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373138u;
        goto label_373138;
    }
    ctx->pc = 0x373130u;
    SET_GPR_U32(ctx, 31, 0x373138u);
    ctx->pc = 0x373134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373130u;
    // 0x373134: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x373130u, 0x373138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373138u;
label_373138:
    // 0x373138: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x373138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_37313c:
    // 0x37313c: 0x24635bb8  addiu       $v1, $v1, 0x5BB8
    ctx->pc = 0x37313cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23480));
label_373140:
    // 0x373140: 0xc117170  jal         func_45C5C0
label_373144:
    if (ctx->pc == 0x373144u) {
        ctx->pc = 0x373144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373140u;
        // 0x373144: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373148u;
        goto label_373148;
    }
    ctx->pc = 0x373140u;
    SET_GPR_U32(ctx, 31, 0x373148u);
    ctx->pc = 0x373144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373140u;
    // 0x373144: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x373140u, 0x373148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373148u;
label_373148:
    // 0x373148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x373148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37314c:
    // 0x37314c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37314cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373150:
    // 0x373150: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x373150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_373154:
    // 0x373154: 0xc116ece  jal         func_45BB38
label_373158:
    if (ctx->pc == 0x373158u) {
        ctx->pc = 0x373158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373154u;
        // 0x373158: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37315Cu;
        goto label_37315c;
    }
    ctx->pc = 0x373154u;
    SET_GPR_U32(ctx, 31, 0x37315Cu);
    ctx->pc = 0x373158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373154u;
    // 0x373158: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x373154u, 0x37315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37315Cu;
label_37315c:
    // 0x37315c: 0xc117194  jal         func_45C650
label_373160:
    if (ctx->pc == 0x373160u) {
        ctx->pc = 0x373164u;
        goto label_373164;
    }
    ctx->pc = 0x37315Cu;
    SET_GPR_U32(ctx, 31, 0x373164u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x37315Cu, 0x373164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373164u;
label_373164:
    // 0x373164: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x373164u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_373168:
    // 0x373168: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x373168u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37316c:
    // 0x37316c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37316cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373170:
    // 0x373170: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x373170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_373174:
    // 0x373174: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x373174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_373178:
    // 0x373178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x373178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37317c:
    // 0x37317c: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x37317cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_373180:
    // 0x373180: 0x60f809  jalr        $v1
label_373184:
    if (ctx->pc == 0x373184u) {
        ctx->pc = 0x373184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373180u;
        // 0x373184: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373188u;
        goto label_373188;
    }
    ctx->pc = 0x373180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x373188u);
        ctx->pc = 0x373184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373180u;
        // 0x373184: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373180u, 0x373188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x373188u;
label_373188:
    // 0x373188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x373188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37318c:
    // 0x37318c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37318cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373190:
    // 0x373190: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x373190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_373194:
    // 0x373194: 0xc1eb53a  jal         func_7AD4E8
label_373198:
    if (ctx->pc == 0x373198u) {
        ctx->pc = 0x373198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373194u;
        // 0x373198: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37319Cu;
        goto label_37319c;
    }
    ctx->pc = 0x373194u;
    SET_GPR_U32(ctx, 31, 0x37319Cu);
    ctx->pc = 0x373198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373194u;
    // 0x373198: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x373194u, 0x37319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37319Cu;
label_37319c:
    // 0x37319c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x37319cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3731a0:
    // 0x3731a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3731a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3731a4:
    // 0x3731a4: 0xc117104  jal         func_45C410
label_3731a8:
    if (ctx->pc == 0x3731A8u) {
        ctx->pc = 0x3731A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3731A4u;
        // 0x3731a8: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3731ACu;
        goto label_3731ac;
    }
    ctx->pc = 0x3731A4u;
    SET_GPR_U32(ctx, 31, 0x3731ACu);
    ctx->pc = 0x3731A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3731A4u;
    // 0x3731a8: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3731A4u, 0x3731ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3731ACu;
label_3731ac:
    // 0x3731ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3731acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3731b0:
    // 0x3731b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3731b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3731b4:
    // 0x3731b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3731b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3731b8:
    // 0x3731b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3731b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3731bc:
    // 0x3731bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3731bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3731c0:
    // 0x3731c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3731c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3731c4:
    // 0x3731c4: 0x3e00008  jr          $ra
label_3731c8:
    if (ctx->pc == 0x3731C8u) {
        ctx->pc = 0x3731C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3731C4u;
        // 0x3731c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3731CCu;
        goto label_3731cc;
    }
    ctx->pc = 0x3731C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3731C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3731C4u;
        // 0x3731c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3731C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3731CCu;
label_3731cc:
    // 0x3731cc: 0x0  nop
    ctx->pc = 0x3731ccu;
    // NOP
label_3731d0:
    // 0x3731d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3731d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3731d4:
    // 0x3731d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3731d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3731d8:
    // 0x3731d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3731d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3731dc:
    // 0x3731dc: 0x2442c200  addiu       $v0, $v0, -0x3E00
    ctx->pc = 0x3731dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951424));
label_3731e0:
    // 0x3731e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3731e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3731e4:
    // 0x3731e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3731e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3731e8:
    // 0x3731e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3731e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3731ec:
    // 0x3731ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3731ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3731f0:
    // 0x3731f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3731f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3731f4:
    // 0x3731f4: 0xc0fbd20  jal         func_3EF480
label_3731f8:
    if (ctx->pc == 0x3731F8u) {
        ctx->pc = 0x3731F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3731F4u;
        // 0x3731f8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3731FCu;
        goto label_3731fc;
    }
    ctx->pc = 0x3731F4u;
    SET_GPR_U32(ctx, 31, 0x3731FCu);
    ctx->pc = 0x3731F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3731F4u;
    // 0x3731f8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF480u, 0x3731F4u, 0x3731FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3731FCu;
label_3731fc:
    // 0x3731fc: 0xc117170  jal         func_45C5C0
label_373200:
    if (ctx->pc == 0x373200u) {
        ctx->pc = 0x373200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3731FCu;
        // 0x373200: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x373204u;
        goto label_373204;
    }
    ctx->pc = 0x3731FCu;
    SET_GPR_U32(ctx, 31, 0x373204u);
    ctx->pc = 0x373200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3731FCu;
    // 0x373200: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3731FCu, 0x373204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373204u;
label_373204:
    // 0x373204: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x373204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_373208:
    // 0x373208: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x373208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37320c:
    // 0x37320c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37320cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_373210:
    // 0x373210: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x373210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_373214:
    // 0x373214: 0xc0f809  jalr        $a2
label_373218:
    if (ctx->pc == 0x373218u) {
        ctx->pc = 0x373218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373214u;
        // 0x373218: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37321Cu;
        goto label_37321c;
    }
    ctx->pc = 0x373214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37321Cu);
        ctx->pc = 0x373218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373214u;
        // 0x373218: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373214u, 0x37321Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37321Cu;
label_37321c:
    // 0x37321c: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x37321cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_373220:
    // 0x373220: 0xc119c12  jal         func_467048
label_373224:
    if (ctx->pc == 0x373224u) {
        ctx->pc = 0x373224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373220u;
        // 0x373224: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373228u;
        goto label_373228;
    }
    ctx->pc = 0x373220u;
    SET_GPR_U32(ctx, 31, 0x373228u);
    ctx->pc = 0x373224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373220u;
    // 0x373224: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467048u, 0x373220u, 0x373228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373228u;
label_373228:
    // 0x373228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x373228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37322c:
    // 0x37322c: 0xc115cda  jal         func_457368
label_373230:
    if (ctx->pc == 0x373230u) {
        ctx->pc = 0x373230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37322Cu;
        // 0x373230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373234u;
        goto label_373234;
    }
    ctx->pc = 0x37322Cu;
    SET_GPR_U32(ctx, 31, 0x373234u);
    ctx->pc = 0x373230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37322Cu;
    // 0x373230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37322Cu, 0x373234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373234u;
label_373234:
    // 0x373234: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_373238:
    if (ctx->pc == 0x373238u) {
        ctx->pc = 0x373238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373234u;
        // 0x373238: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37323Cu;
        goto label_37323c;
    }
    ctx->pc = 0x373234u;
    {
        const bool branch_taken_0x373234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x373238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373234u;
        // 0x373238: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373234) {
            ctx->pc = 0x373248u;
            goto label_373248;
        }
    }
    ctx->pc = 0x37323Cu;
label_37323c:
    // 0x37323c: 0xc115cfa  jal         func_4573E8
label_373240:
    if (ctx->pc == 0x373240u) {
        ctx->pc = 0x373240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37323Cu;
        // 0x373240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373244u;
        goto label_373244;
    }
    ctx->pc = 0x37323Cu;
    SET_GPR_U32(ctx, 31, 0x373244u);
    ctx->pc = 0x373240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37323Cu;
    // 0x373240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37323Cu, 0x373244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373244u;
label_373244:
    // 0x373244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373248:
    // 0x373248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37324c:
    // 0x37324c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37324cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373250:
    // 0x373250: 0x3e00008  jr          $ra
label_373254:
    if (ctx->pc == 0x373254u) {
        ctx->pc = 0x373254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373250u;
        // 0x373254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373258u;
        goto label_373258;
    }
    ctx->pc = 0x373250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373250u;
        // 0x373254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373258u;
label_373258:
    // 0x373258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x373258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37325c:
    // 0x37325c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_373260:
    // 0x373260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x373260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_373264:
    // 0x373264: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x373264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373268:
    // 0x373268: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x373268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_37326c:
    // 0x37326c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37326cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_373270:
    // 0x373270: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x373270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_373274:
    // 0x373274: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x373274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_373278:
    // 0x373278: 0x12400017  beqz        $s2, . + 4 + (0x17 << 2)
label_37327c:
    if (ctx->pc == 0x37327Cu) {
        ctx->pc = 0x37327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373278u;
        // 0x37327c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373280u;
        goto label_373280;
    }
    ctx->pc = 0x373278u;
    {
        const bool branch_taken_0x373278 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x37327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373278u;
        // 0x37327c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373278) {
            ctx->pc = 0x3732D8u;
            goto label_3732d8;
        }
    }
    ctx->pc = 0x373280u;
label_373280:
    // 0x373280: 0xc117a02  jal         func_45E808
label_373284:
    if (ctx->pc == 0x373284u) {
        ctx->pc = 0x373288u;
        goto label_373288;
    }
    ctx->pc = 0x373280u;
    SET_GPR_U32(ctx, 31, 0x373288u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x373280u, 0x373288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373288u;
label_373288:
    // 0x373288: 0xc117170  jal         func_45C5C0
label_37328c:
    if (ctx->pc == 0x37328Cu) {
        ctx->pc = 0x37328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373288u;
        // 0x37328c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373290u;
        goto label_373290;
    }
    ctx->pc = 0x373288u;
    SET_GPR_U32(ctx, 31, 0x373290u);
    ctx->pc = 0x37328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373288u;
    // 0x37328c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x373288u, 0x373290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373290u;
label_373290:
    // 0x373290: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x373290u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373294:
    // 0x373294: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x373294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373298:
    // 0x373298: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x373298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_37329c:
    // 0x37329c: 0xc115ce6  jal         func_457398
label_3732a0:
    if (ctx->pc == 0x3732A0u) {
        ctx->pc = 0x3732A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37329Cu;
        // 0x3732a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3732A4u;
        goto label_3732a4;
    }
    ctx->pc = 0x37329Cu;
    SET_GPR_U32(ctx, 31, 0x3732A4u);
    ctx->pc = 0x3732A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37329Cu;
    // 0x3732a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37329Cu, 0x3732A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3732A4u;
label_3732a4:
    // 0x3732a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3732a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3732a8:
    // 0x3732a8: 0xc0ddc4a  jal         func_377128
label_3732ac:
    if (ctx->pc == 0x3732ACu) {
        ctx->pc = 0x3732ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3732A8u;
        // 0x3732ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3732B0u;
        goto label_3732b0;
    }
    ctx->pc = 0x3732A8u;
    SET_GPR_U32(ctx, 31, 0x3732B0u);
    ctx->pc = 0x3732ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3732A8u;
    // 0x3732ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377128u, 0x3732A8u, 0x3732B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3732B0u;
label_3732b0:
    // 0x3732b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3732b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3732b4:
    // 0x3732b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3732b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3732b8:
    // 0x3732b8: 0xc117a4c  jal         func_45E930
label_3732bc:
    if (ctx->pc == 0x3732BCu) {
        ctx->pc = 0x3732BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3732B8u;
        // 0x3732bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3732C0u;
        goto label_3732c0;
    }
    ctx->pc = 0x3732B8u;
    SET_GPR_U32(ctx, 31, 0x3732C0u);
    ctx->pc = 0x3732BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3732B8u;
    // 0x3732bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3732B8u, 0x3732C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3732C0u;
label_3732c0:
    // 0x3732c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3732c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3732c4:
    // 0x3732c4: 0xc116f22  jal         func_45BC88
label_3732c8:
    if (ctx->pc == 0x3732C8u) {
        ctx->pc = 0x3732C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3732C4u;
        // 0x3732c8: 0x26640018  addiu       $a0, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3732CCu;
        goto label_3732cc;
    }
    ctx->pc = 0x3732C4u;
    SET_GPR_U32(ctx, 31, 0x3732CCu);
    ctx->pc = 0x3732C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3732C4u;
    // 0x3732c8: 0x26640018  addiu       $a0, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3732C4u, 0x3732CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3732CCu;
label_3732cc:
    // 0x3732cc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x3732ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3732d0:
    // 0x3732d0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_3732d4:
    if (ctx->pc == 0x3732D4u) {
        ctx->pc = 0x3732D8u;
        goto label_3732d8;
    }
    ctx->pc = 0x3732D0u;
    {
        const bool branch_taken_0x3732d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3732d0) {
            ctx->pc = 0x373280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_373280;
        }
    }
    ctx->pc = 0x3732D8u;
label_3732d8:
    // 0x3732d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3732d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3732dc:
    // 0x3732dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3732dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3732e0:
    // 0x3732e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3732e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3732e4:
    // 0x3732e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3732e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3732e8:
    // 0x3732e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3732e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3732ec:
    // 0x3732ec: 0x3e00008  jr          $ra
label_3732f0:
    if (ctx->pc == 0x3732F0u) {
        ctx->pc = 0x3732F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3732ECu;
        // 0x3732f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3732F4u;
        goto label_3732f4;
    }
    ctx->pc = 0x3732ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3732F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3732ECu;
        // 0x3732f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3732ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3732F4u;
label_3732f4:
    // 0x3732f4: 0x0  nop
    ctx->pc = 0x3732f4u;
    // NOP
label_3732f8:
    // 0x3732f8: 0x3e00008  jr          $ra
label_3732fc:
    if (ctx->pc == 0x3732FCu) {
        ctx->pc = 0x3732FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3732F8u;
        // 0x3732fc: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373300u;
        goto label_373300;
    }
    ctx->pc = 0x3732F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3732FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3732F8u;
        // 0x3732fc: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3732F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373300u;
label_373300:
    // 0x373300: 0x3e00008  jr          $ra
label_373304:
    if (ctx->pc == 0x373304u) {
        ctx->pc = 0x373304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373300u;
        // 0x373304: 0x24820010  addiu       $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373308u;
        goto label_373308;
    }
    ctx->pc = 0x373300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373300u;
        // 0x373304: 0x24820010  addiu       $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373308u;
label_373308:
    // 0x373308: 0x3e00008  jr          $ra
label_37330c:
    if (ctx->pc == 0x37330Cu) {
        ctx->pc = 0x37330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373308u;
        // 0x37330c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373310u;
        goto label_373310;
    }
    ctx->pc = 0x373308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373308u;
        // 0x37330c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373310u;
label_373310:
    // 0x373310: 0x3e00008  jr          $ra
label_373314:
    if (ctx->pc == 0x373314u) {
        ctx->pc = 0x373314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373310u;
        // 0x373314: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373318u;
        goto label_fallthrough_0x373310;
    }
    ctx->pc = 0x373310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373310u;
        // 0x373314: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x373310:
    ctx->pc = 0x373318u;
}
