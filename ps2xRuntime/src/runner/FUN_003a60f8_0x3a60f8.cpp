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

// Function: FUN_003a60f8
// Address: 0x3a60f8 - 0x3a62c8
void FUN_003a60f8_0x3a60f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a60f8_0x3a60f8");
#endif

    switch (ctx->pc) {
        case 0x3a60f8u: goto label_3a60f8;
        case 0x3a60fcu: goto label_3a60fc;
        case 0x3a6100u: goto label_3a6100;
        case 0x3a6104u: goto label_3a6104;
        case 0x3a6108u: goto label_3a6108;
        case 0x3a610cu: goto label_3a610c;
        case 0x3a6110u: goto label_3a6110;
        case 0x3a6114u: goto label_3a6114;
        case 0x3a6118u: goto label_3a6118;
        case 0x3a611cu: goto label_3a611c;
        case 0x3a6120u: goto label_3a6120;
        case 0x3a6124u: goto label_3a6124;
        case 0x3a6128u: goto label_3a6128;
        case 0x3a612cu: goto label_3a612c;
        case 0x3a6130u: goto label_3a6130;
        case 0x3a6134u: goto label_3a6134;
        case 0x3a6138u: goto label_3a6138;
        case 0x3a613cu: goto label_3a613c;
        case 0x3a6140u: goto label_3a6140;
        case 0x3a6144u: goto label_3a6144;
        case 0x3a6148u: goto label_3a6148;
        case 0x3a614cu: goto label_3a614c;
        case 0x3a6150u: goto label_3a6150;
        case 0x3a6154u: goto label_3a6154;
        case 0x3a6158u: goto label_3a6158;
        case 0x3a615cu: goto label_3a615c;
        case 0x3a6160u: goto label_3a6160;
        case 0x3a6164u: goto label_3a6164;
        case 0x3a6168u: goto label_3a6168;
        case 0x3a616cu: goto label_3a616c;
        case 0x3a6170u: goto label_3a6170;
        case 0x3a6174u: goto label_3a6174;
        case 0x3a6178u: goto label_3a6178;
        case 0x3a617cu: goto label_3a617c;
        case 0x3a6180u: goto label_3a6180;
        case 0x3a6184u: goto label_3a6184;
        case 0x3a6188u: goto label_3a6188;
        case 0x3a618cu: goto label_3a618c;
        case 0x3a6190u: goto label_3a6190;
        case 0x3a6194u: goto label_3a6194;
        case 0x3a6198u: goto label_3a6198;
        case 0x3a619cu: goto label_3a619c;
        case 0x3a61a0u: goto label_3a61a0;
        case 0x3a61a4u: goto label_3a61a4;
        case 0x3a61a8u: goto label_3a61a8;
        case 0x3a61acu: goto label_3a61ac;
        case 0x3a61b0u: goto label_3a61b0;
        case 0x3a61b4u: goto label_3a61b4;
        case 0x3a61b8u: goto label_3a61b8;
        case 0x3a61bcu: goto label_3a61bc;
        case 0x3a61c0u: goto label_3a61c0;
        case 0x3a61c4u: goto label_3a61c4;
        case 0x3a61c8u: goto label_3a61c8;
        case 0x3a61ccu: goto label_3a61cc;
        case 0x3a61d0u: goto label_3a61d0;
        case 0x3a61d4u: goto label_3a61d4;
        case 0x3a61d8u: goto label_3a61d8;
        case 0x3a61dcu: goto label_3a61dc;
        case 0x3a61e0u: goto label_3a61e0;
        case 0x3a61e4u: goto label_3a61e4;
        case 0x3a61e8u: goto label_3a61e8;
        case 0x3a61ecu: goto label_3a61ec;
        case 0x3a61f0u: goto label_3a61f0;
        case 0x3a61f4u: goto label_3a61f4;
        case 0x3a61f8u: goto label_3a61f8;
        case 0x3a61fcu: goto label_3a61fc;
        case 0x3a6200u: goto label_3a6200;
        case 0x3a6204u: goto label_3a6204;
        case 0x3a6208u: goto label_3a6208;
        case 0x3a620cu: goto label_3a620c;
        case 0x3a6210u: goto label_3a6210;
        case 0x3a6214u: goto label_3a6214;
        case 0x3a6218u: goto label_3a6218;
        case 0x3a621cu: goto label_3a621c;
        case 0x3a6220u: goto label_3a6220;
        case 0x3a6224u: goto label_3a6224;
        case 0x3a6228u: goto label_3a6228;
        case 0x3a622cu: goto label_3a622c;
        case 0x3a6230u: goto label_3a6230;
        case 0x3a6234u: goto label_3a6234;
        case 0x3a6238u: goto label_3a6238;
        case 0x3a623cu: goto label_3a623c;
        case 0x3a6240u: goto label_3a6240;
        case 0x3a6244u: goto label_3a6244;
        case 0x3a6248u: goto label_3a6248;
        case 0x3a624cu: goto label_3a624c;
        case 0x3a6250u: goto label_3a6250;
        case 0x3a6254u: goto label_3a6254;
        case 0x3a6258u: goto label_3a6258;
        case 0x3a625cu: goto label_3a625c;
        case 0x3a6260u: goto label_3a6260;
        case 0x3a6264u: goto label_3a6264;
        case 0x3a6268u: goto label_3a6268;
        case 0x3a626cu: goto label_3a626c;
        case 0x3a6270u: goto label_3a6270;
        case 0x3a6274u: goto label_3a6274;
        case 0x3a6278u: goto label_3a6278;
        case 0x3a627cu: goto label_3a627c;
        case 0x3a6280u: goto label_3a6280;
        case 0x3a6284u: goto label_3a6284;
        case 0x3a6288u: goto label_3a6288;
        case 0x3a628cu: goto label_3a628c;
        case 0x3a6290u: goto label_3a6290;
        case 0x3a6294u: goto label_3a6294;
        case 0x3a6298u: goto label_3a6298;
        case 0x3a629cu: goto label_3a629c;
        case 0x3a62a0u: goto label_3a62a0;
        case 0x3a62a4u: goto label_3a62a4;
        case 0x3a62a8u: goto label_3a62a8;
        case 0x3a62acu: goto label_3a62ac;
        case 0x3a62b0u: goto label_3a62b0;
        case 0x3a62b4u: goto label_3a62b4;
        case 0x3a62b8u: goto label_3a62b8;
        case 0x3a62bcu: goto label_3a62bc;
        case 0x3a62c0u: goto label_3a62c0;
        case 0x3a62c4u: goto label_3a62c4;
        default: break;
    }

    ctx->pc = 0x3a60f8u;

label_3a60f8:
    // 0x3a60f8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x3a60f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_3a60fc:
    // 0x3a60fc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x3a60fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_3a6100:
    // 0x3a6100: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x3a6100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_3a6104:
    // 0x3a6104: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3a6104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6108:
    // 0x3a6108: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x3a6108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_3a610c:
    // 0x3a610c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3a610cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6110:
    // 0x3a6110: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x3a6110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_3a6114:
    // 0x3a6114: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x3a6114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_3a6118:
    // 0x3a6118: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x3a6118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_3a611c:
    // 0x3a611c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x3a611cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_3a6120:
    // 0x3a6120: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x3a6120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_3a6124:
    // 0x3a6124: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x3a6124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_3a6128:
    // 0x3a6128: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3a6128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_3a612c:
    // 0x3a612c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x3a612cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_3a6130:
    // 0x3a6130: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x3a6130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
label_3a6134:
    // 0x3a6134: 0x8c53001c  lw          $s3, 0x1C($v0)
    ctx->pc = 0x3a6134u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3a6138:
    // 0x3a6138: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3a6138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3a613c:
    // 0x3a613c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a613cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a6140:
    // 0x3a6140: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3a6140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a6144:
    // 0x3a6144: 0x40f809  jalr        $v0
label_3a6148:
    if (ctx->pc == 0x3A6148u) {
        ctx->pc = 0x3A6148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6144u;
        // 0x3a6148: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A614Cu;
        goto label_3a614c;
    }
    ctx->pc = 0x3A6144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A614Cu);
        ctx->pc = 0x3A6148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6144u;
        // 0x3a6148: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6144u, 0x3A614Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A614Cu;
label_3a614c:
    // 0x3a614c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3a614cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a6150:
    // 0x3a6150: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a6150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a6154:
    // 0x3a6154: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x3a6154u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a6158:
    // 0x3a6158: 0xc0eafda  jal         func_3ABF68
label_3a615c:
    if (ctx->pc == 0x3A615Cu) {
        ctx->pc = 0x3A615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6158u;
        // 0x3a615c: 0x152880  sll         $a1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6160u;
        goto label_3a6160;
    }
    ctx->pc = 0x3A6158u;
    SET_GPR_U32(ctx, 31, 0x3A6160u);
    ctx->pc = 0x3A615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6158u;
    // 0x3a615c: 0x152880  sll         $a1, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A6158u, 0x3A6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6160u;
label_3a6160:
    // 0x3a6160: 0x12a0004a  beqz        $s5, . + 4 + (0x4A << 2)
label_3a6164:
    if (ctx->pc == 0x3A6164u) {
        ctx->pc = 0x3A6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6160u;
        // 0x3a6164: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6168u;
        goto label_3a6168;
    }
    ctx->pc = 0x3A6160u;
    {
        const bool branch_taken_0x3a6160 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6160u;
        // 0x3a6164: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6160) {
            ctx->pc = 0x3A628Cu;
            goto label_3a628c;
        }
    }
    ctx->pc = 0x3A6168u;
label_3a6168:
    // 0x3a6168: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x3a6168u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a616c:
    // 0x3a616c: 0x0  nop
    ctx->pc = 0x3a616cu;
    // NOP
label_3a6170:
    // 0x3a6170: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3a6170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3a6174:
    // 0x3a6174: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3a6174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a6178:
    // 0x3a6178: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3a6178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a617c:
    // 0x3a617c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3a617cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3a6180:
    // 0x3a6180: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3a6180u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3a6184:
    // 0x3a6184: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3a6184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3a6188:
    // 0x3a6188: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3a6188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a618c:
    // 0x3a618c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x3a618cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_3a6190:
    // 0x3a6190: 0x40f809  jalr        $v0
label_3a6194:
    if (ctx->pc == 0x3A6194u) {
        ctx->pc = 0x3A6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6190u;
        // 0x3a6194: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6198u;
        goto label_3a6198;
    }
    ctx->pc = 0x3A6190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A6198u);
        ctx->pc = 0x3A6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6190u;
        // 0x3a6194: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6190u, 0x3A6198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A6198u;
label_3a6198:
    // 0x3a6198: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x3a6198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_3a619c:
    // 0x3a619c: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x3a619cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_3a61a0:
    // 0x3a61a0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3a61a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a61a4:
    // 0x3a61a4: 0xc0eafe8  jal         func_3ABFA0
label_3a61a8:
    if (ctx->pc == 0x3A61A8u) {
        ctx->pc = 0x3A61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A61A4u;
        // 0x3a61a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A61ACu;
        goto label_3a61ac;
    }
    ctx->pc = 0x3A61A4u;
    SET_GPR_U32(ctx, 31, 0x3A61ACu);
    ctx->pc = 0x3A61A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A61A4u;
    // 0x3a61a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A61A4u, 0x3A61ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A61ACu;
label_3a61ac:
    // 0x3a61ac: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3a61acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3a61b0:
    // 0x3a61b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3a61b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a61b4:
    // 0x3a61b4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3a61b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3a61b8:
    // 0x3a61b8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3a61b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3a61bc:
    // 0x3a61bc: 0x40f809  jalr        $v0
label_3a61c0:
    if (ctx->pc == 0x3A61C0u) {
        ctx->pc = 0x3A61C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A61BCu;
        // 0x3a61c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A61C4u;
        goto label_3a61c4;
    }
    ctx->pc = 0x3A61BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A61C4u);
        ctx->pc = 0x3A61C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A61BCu;
        // 0x3a61c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A61BCu, 0x3A61C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A61C4u;
label_3a61c4:
    // 0x3a61c4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x3a61c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_3a61c8:
    // 0x3a61c8: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x3a61c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_3a61cc:
    // 0x3a61cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a61ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a61d0:
    // 0x3a61d0: 0xc0eafe8  jal         func_3ABFA0
label_3a61d4:
    if (ctx->pc == 0x3A61D4u) {
        ctx->pc = 0x3A61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A61D0u;
        // 0x3a61d4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A61D8u;
        goto label_3a61d8;
    }
    ctx->pc = 0x3A61D0u;
    SET_GPR_U32(ctx, 31, 0x3A61D8u);
    ctx->pc = 0x3A61D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A61D0u;
    // 0x3a61d4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A61D0u, 0x3A61D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A61D8u;
label_3a61d8:
    // 0x3a61d8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3a61d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3a61dc:
    // 0x3a61dc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3a61dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a61e0:
    // 0x3a61e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3a61e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a61e4:
    // 0x3a61e4: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x3a61e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a61e8:
    // 0x3a61e8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3a61e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a61ec:
    // 0x3a61ec: 0x40f809  jalr        $v0
label_3a61f0:
    if (ctx->pc == 0x3A61F0u) {
        ctx->pc = 0x3A61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A61ECu;
        // 0x3a61f0: 0x2652821  addu        $a1, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A61F4u;
        goto label_3a61f4;
    }
    ctx->pc = 0x3A61ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A61F4u);
        ctx->pc = 0x3A61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A61ECu;
        // 0x3a61f0: 0x2652821  addu        $a1, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A61ECu, 0x3A61F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A61F4u;
label_3a61f4:
    // 0x3a61f4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x3a61f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3a61f8:
    // 0x3a61f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a61f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3a61fc:
    // 0x3a61fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a61fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a6200:
    // 0x3a6200: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3a6200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3a6204:
    // 0x3a6204: 0xc1170f4  jal         func_45C3D0
label_3a6208:
    if (ctx->pc == 0x3A6208u) {
        ctx->pc = 0x3A6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6204u;
        // 0x3a6208: 0x24460ee8  addiu       $a2, $v0, 0xEE8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A620Cu;
        goto label_3a620c;
    }
    ctx->pc = 0x3A6204u;
    SET_GPR_U32(ctx, 31, 0x3A620Cu);
    ctx->pc = 0x3A6208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6204u;
    // 0x3a6208: 0x24460ee8  addiu       $a2, $v0, 0xEE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A6204u, 0x3A620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A620Cu;
label_3a620c:
    // 0x3a620c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3a620cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a6210:
    // 0x3a6210: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3a6210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a6214:
    // 0x3a6214: 0xafbd004c  sw          $sp, 0x4C($sp)
    ctx->pc = 0x3a6214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 29));
label_3a6218:
    // 0x3a6218: 0xc0eafe8  jal         func_3ABFA0
label_3a621c:
    if (ctx->pc == 0x3A621Cu) {
        ctx->pc = 0x3A621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6218u;
        // 0x3a621c: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6220u;
        goto label_3a6220;
    }
    ctx->pc = 0x3A6218u;
    SET_GPR_U32(ctx, 31, 0x3A6220u);
    ctx->pc = 0x3A621Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6218u;
    // 0x3a621c: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A6218u, 0x3A6220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6220u;
label_3a6220:
    // 0x3a6220: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x3a6220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_3a6224:
    // 0x3a6224: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3a6224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3a6228:
    // 0x3a6228: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
label_3a622c:
    if (ctx->pc == 0x3A622Cu) {
        ctx->pc = 0x3A622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6228u;
        // 0x3a622c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6230u;
        goto label_3a6230;
    }
    ctx->pc = 0x3A6228u;
    {
        const bool branch_taken_0x3a6228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3A622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6228u;
        // 0x3a622c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6228) {
            ctx->pc = 0x3A6244u;
            goto label_3a6244;
        }
    }
    ctx->pc = 0x3A6230u;
label_3a6230:
    // 0x3a6230: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3a6230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3a6234:
    // 0x3a6234: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
label_3a6238:
    if (ctx->pc == 0x3A6238u) {
        ctx->pc = 0x3A6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6234u;
        // 0x3a6238: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A623Cu;
        goto label_3a623c;
    }
    ctx->pc = 0x3A6234u;
    {
        const bool branch_taken_0x3a6234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3a6234) {
            ctx->pc = 0x3A6238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6234u;
            // 0x3a6238: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6250u;
            goto label_3a6250;
        }
    }
    ctx->pc = 0x3A623Cu;
label_3a623c:
    // 0x3a623c: 0x10000006  b           . + 4 + (0x6 << 2)
label_3a6240:
    if (ctx->pc == 0x3A6240u) {
        ctx->pc = 0x3A6240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A623Cu;
        // 0x3a6240: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6244u;
        goto label_3a6244;
    }
    ctx->pc = 0x3A623Cu;
    {
        const bool branch_taken_0x3a623c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A623Cu;
        // 0x3a6240: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a623c) {
            ctx->pc = 0x3A6258u;
            goto label_3a6258;
        }
    }
    ctx->pc = 0x3A6244u;
label_3a6244:
    // 0x3a6244: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a6244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3a6248:
    // 0x3a6248: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a624c:
    if (ctx->pc == 0x3A624Cu) {
        ctx->pc = 0x3A624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6248u;
        // 0x3a624c: 0x24420ed0  addiu       $v0, $v0, 0xED0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6250u;
        goto label_3a6250;
    }
    ctx->pc = 0x3A6248u;
    {
        const bool branch_taken_0x3a6248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6248u;
        // 0x3a624c: 0x24420ed0  addiu       $v0, $v0, 0xED0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6248) {
            ctx->pc = 0x3A625Cu;
            goto label_3a625c;
        }
    }
    ctx->pc = 0x3A6250u;
label_3a6250:
    // 0x3a6250: 0x10000002  b           . + 4 + (0x2 << 2)
label_3a6254:
    if (ctx->pc == 0x3A6254u) {
        ctx->pc = 0x3A6254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6250u;
        // 0x3a6254: 0x24420ec8  addiu       $v0, $v0, 0xEC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6258u;
        goto label_3a6258;
    }
    ctx->pc = 0x3A6250u;
    {
        const bool branch_taken_0x3a6250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6250u;
        // 0x3a6254: 0x24420ec8  addiu       $v0, $v0, 0xEC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6250) {
            ctx->pc = 0x3A625Cu;
            goto label_3a625c;
        }
    }
    ctx->pc = 0x3A6258u;
label_3a6258:
    // 0x3a6258: 0x24420eb8  addiu       $v0, $v0, 0xEB8
    ctx->pc = 0x3a6258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3768));
label_3a625c:
    // 0x3a625c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3a625cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a6260:
    // 0x3a6260: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x3a6260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_3a6264:
    // 0x3a6264: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3a6264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3a6268:
    // 0x3a6268: 0xc0eafe8  jal         func_3ABFA0
label_3a626c:
    if (ctx->pc == 0x3A626Cu) {
        ctx->pc = 0x3A626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6268u;
        // 0x3a626c: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6270u;
        goto label_3a6270;
    }
    ctx->pc = 0x3A6268u;
    SET_GPR_U32(ctx, 31, 0x3A6270u);
    ctx->pc = 0x3A626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6268u;
    // 0x3a626c: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A6268u, 0x3A6270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6270u;
label_3a6270:
    // 0x3a6270: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3a6270u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_3a6274:
    // 0x3a6274: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3a6274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3a6278:
    // 0x3a6278: 0xc0dd886  jal         func_376218
label_3a627c:
    if (ctx->pc == 0x3A627Cu) {
        ctx->pc = 0x3A627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6278u;
        // 0x3a627c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6280u;
        goto label_3a6280;
    }
    ctx->pc = 0x3A6278u;
    SET_GPR_U32(ctx, 31, 0x3A6280u);
    ctx->pc = 0x3A627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6278u;
    // 0x3a627c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376218u, 0x3A6278u, 0x3A6280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6280u;
label_3a6280:
    // 0x3a6280: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x3a6280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3a6284:
    // 0x3a6284: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
label_3a6288:
    if (ctx->pc == 0x3A6288u) {
        ctx->pc = 0x3A6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6284u;
        // 0x3a6288: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A628Cu;
        goto label_3a628c;
    }
    ctx->pc = 0x3A6284u;
    {
        const bool branch_taken_0x3a6284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6284u;
        // 0x3a6288: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6284) {
            ctx->pc = 0x3A6170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a6170;
        }
    }
    ctx->pc = 0x3A628Cu;
label_3a628c:
    // 0x3a628c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3a628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3a6290:
    // 0x3a6290: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x3a6290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3a6294:
    // 0x3a6294: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x3a6294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3a6298:
    // 0x3a6298: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x3a6298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3a629c:
    // 0x3a629c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x3a629cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3a62a0:
    // 0x3a62a0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x3a62a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3a62a4:
    // 0x3a62a4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x3a62a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a62a8:
    // 0x3a62a8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x3a62a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a62ac:
    // 0x3a62ac: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x3a62acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3a62b0:
    // 0x3a62b0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x3a62b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3a62b4:
    // 0x3a62b4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x3a62b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3a62b8:
    // 0x3a62b8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3a62b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_3a62bc:
    // 0x3a62bc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3a62bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3a62c0:
    // 0x3a62c0: 0x3e00008  jr          $ra
label_3a62c4:
    if (ctx->pc == 0x3A62C4u) {
        ctx->pc = 0x3A62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A62C0u;
        // 0x3a62c4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A62C8u;
        goto label_fallthrough_0x3a62c0;
    }
    ctx->pc = 0x3A62C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A62C0u;
        // 0x3a62c4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A62C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a62c0:
    ctx->pc = 0x3A62C8u;
}
