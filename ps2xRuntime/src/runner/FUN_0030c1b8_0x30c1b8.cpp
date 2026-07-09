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

// Function: FUN_0030c1b8
// Address: 0x30c1b8 - 0x30c2c0
void FUN_0030c1b8_0x30c1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c1b8_0x30c1b8");
#endif

    switch (ctx->pc) {
        case 0x30c1b8u: goto label_30c1b8;
        case 0x30c1bcu: goto label_30c1bc;
        case 0x30c1c0u: goto label_30c1c0;
        case 0x30c1c4u: goto label_30c1c4;
        case 0x30c1c8u: goto label_30c1c8;
        case 0x30c1ccu: goto label_30c1cc;
        case 0x30c1d0u: goto label_30c1d0;
        case 0x30c1d4u: goto label_30c1d4;
        case 0x30c1d8u: goto label_30c1d8;
        case 0x30c1dcu: goto label_30c1dc;
        case 0x30c1e0u: goto label_30c1e0;
        case 0x30c1e4u: goto label_30c1e4;
        case 0x30c1e8u: goto label_30c1e8;
        case 0x30c1ecu: goto label_30c1ec;
        case 0x30c1f0u: goto label_30c1f0;
        case 0x30c1f4u: goto label_30c1f4;
        case 0x30c1f8u: goto label_30c1f8;
        case 0x30c1fcu: goto label_30c1fc;
        case 0x30c200u: goto label_30c200;
        case 0x30c204u: goto label_30c204;
        case 0x30c208u: goto label_30c208;
        case 0x30c20cu: goto label_30c20c;
        case 0x30c210u: goto label_30c210;
        case 0x30c214u: goto label_30c214;
        case 0x30c218u: goto label_30c218;
        case 0x30c21cu: goto label_30c21c;
        case 0x30c220u: goto label_30c220;
        case 0x30c224u: goto label_30c224;
        case 0x30c228u: goto label_30c228;
        case 0x30c22cu: goto label_30c22c;
        case 0x30c230u: goto label_30c230;
        case 0x30c234u: goto label_30c234;
        case 0x30c238u: goto label_30c238;
        case 0x30c23cu: goto label_30c23c;
        case 0x30c240u: goto label_30c240;
        case 0x30c244u: goto label_30c244;
        case 0x30c248u: goto label_30c248;
        case 0x30c24cu: goto label_30c24c;
        case 0x30c250u: goto label_30c250;
        case 0x30c254u: goto label_30c254;
        case 0x30c258u: goto label_30c258;
        case 0x30c25cu: goto label_30c25c;
        case 0x30c260u: goto label_30c260;
        case 0x30c264u: goto label_30c264;
        case 0x30c268u: goto label_30c268;
        case 0x30c26cu: goto label_30c26c;
        case 0x30c270u: goto label_30c270;
        case 0x30c274u: goto label_30c274;
        case 0x30c278u: goto label_30c278;
        case 0x30c27cu: goto label_30c27c;
        case 0x30c280u: goto label_30c280;
        case 0x30c284u: goto label_30c284;
        case 0x30c288u: goto label_30c288;
        case 0x30c28cu: goto label_30c28c;
        case 0x30c290u: goto label_30c290;
        case 0x30c294u: goto label_30c294;
        case 0x30c298u: goto label_30c298;
        case 0x30c29cu: goto label_30c29c;
        case 0x30c2a0u: goto label_30c2a0;
        case 0x30c2a4u: goto label_30c2a4;
        case 0x30c2a8u: goto label_30c2a8;
        case 0x30c2acu: goto label_30c2ac;
        case 0x30c2b0u: goto label_30c2b0;
        case 0x30c2b4u: goto label_30c2b4;
        case 0x30c2b8u: goto label_30c2b8;
        case 0x30c2bcu: goto label_30c2bc;
        default: break;
    }

    ctx->pc = 0x30c1b8u;

label_30c1b8:
    // 0x30c1b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c1bc:
    // 0x30c1bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c1c0:
    // 0x30c1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c1c4:
    // 0x30c1c4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c1c8:
    if (ctx->pc == 0x30C1C8u) {
        ctx->pc = 0x30C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1C4u;
        // 0x30c1c8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C1CCu;
        goto label_30c1cc;
    }
    ctx->pc = 0x30C1C4u;
    {
        const bool branch_taken_0x30c1c4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1C4u;
        // 0x30c1c8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c1c4) {
            ctx->pc = 0x30C1D8u;
            goto label_30c1d8;
        }
    }
    ctx->pc = 0x30C1CCu;
label_30c1cc:
    // 0x30c1cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c1d0:
    // 0x30c1d0: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c1d4:
    if (ctx->pc == 0x30C1D4u) {
        ctx->pc = 0x30C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1D0u;
        // 0x30c1d4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C1D8u;
        goto label_30c1d8;
    }
    ctx->pc = 0x30C1D0u;
    {
        const bool branch_taken_0x30c1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1D0u;
        // 0x30c1d4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c1d0) {
            ctx->pc = 0x30C2ACu;
            goto label_30c2ac;
        }
    }
    ctx->pc = 0x30C1D8u;
label_30c1d8:
    // 0x30c1d8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c1dc:
    // 0x30c1dc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c1e0:
    // 0x30c1e0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c1e4:
    // 0x30c1e4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c1e8:
    // 0x30c1e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c1ec:
    // 0x30c1ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c1f0:
    // 0x30c1f0: 0xc0c5bba  jal         func_316EE8
label_30c1f4:
    if (ctx->pc == 0x30C1F4u) {
        ctx->pc = 0x30C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1F0u;
        // 0x30c1f4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C1F8u;
        goto label_30c1f8;
    }
    ctx->pc = 0x30C1F0u;
    SET_GPR_U32(ctx, 31, 0x30C1F8u);
    ctx->pc = 0x30C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C1F0u;
    // 0x30c1f4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C1F0u, 0x30C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C1F8u;
label_30c1f8:
    // 0x30c1f8: 0xc20cbee  jal         func_832FB8
label_30c1fc:
    if (ctx->pc == 0x30C1FCu) {
        ctx->pc = 0x30C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1F8u;
        // 0x30c1fc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C200u;
        goto label_30c200;
    }
    ctx->pc = 0x30C1F8u;
    SET_GPR_U32(ctx, 31, 0x30C200u);
    ctx->pc = 0x30C1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C1F8u;
    // 0x30c1fc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832FB8u, 0x30C1F8u, 0x30C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C200u;
label_30c200:
    // 0x30c200: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c200u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c204:
    // 0x30c204: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c204u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c208:
    // 0x30c208: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c20c:
    if (ctx->pc == 0x30C20Cu) {
        ctx->pc = 0x30C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C208u;
        // 0x30c20c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C210u;
        goto label_30c210;
    }
    ctx->pc = 0x30C208u;
    {
        const bool branch_taken_0x30c208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C208u;
        // 0x30c20c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c208) {
            ctx->pc = 0x30C278u;
            goto label_30c278;
        }
    }
    ctx->pc = 0x30C210u;
label_30c210:
    // 0x30c210: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c214:
    // 0x30c214: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c218:
    // 0x30c218: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c21c:
    // 0x30c21c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c220:
    // 0x30c220: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c220u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c224:
    // 0x30c224: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c228:
    // 0x30c228: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c228u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c22c:
    // 0x30c22c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c230:
    // 0x30c230: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c234:
    // 0x30c234: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c238:
    // 0x30c238: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c23c:
    // 0x30c23c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c240:
    if (ctx->pc == 0x30C240u) {
        ctx->pc = 0x30C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C23Cu;
        // 0x30c240: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C244u;
        goto label_30c244;
    }
    ctx->pc = 0x30C23Cu;
    {
        const bool branch_taken_0x30c23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c23c) {
            ctx->pc = 0x30C240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C23Cu;
            // 0x30c240: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C258u;
            goto label_30c258;
        }
    }
    ctx->pc = 0x30C244u;
label_30c244:
    // 0x30c244: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c248:
    // 0x30c248: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c24c:
    // 0x30c24c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c250:
    // 0x30c250: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c254:
    if (ctx->pc == 0x30C254u) {
        ctx->pc = 0x30C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C250u;
        // 0x30c254: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C258u;
        goto label_30c258;
    }
    ctx->pc = 0x30C250u;
    {
        const bool branch_taken_0x30c250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C250u;
        // 0x30c254: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c250) {
            ctx->pc = 0x30C26Cu;
            goto label_30c26c;
        }
    }
    ctx->pc = 0x30C258u;
label_30c258:
    // 0x30c258: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c25c:
    // 0x30c25c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c260:
    // 0x30c260: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c264:
    // 0x30c264: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c264u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c268:
    // 0x30c268: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c268u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c26c:
    // 0x30c26c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c26cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c270:
    // 0x30c270: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c274:
    if (ctx->pc == 0x30C274u) {
        ctx->pc = 0x30C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C270u;
        // 0x30c274: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C278u;
        goto label_30c278;
    }
    ctx->pc = 0x30C270u;
    {
        const bool branch_taken_0x30c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C270u;
        // 0x30c274: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c270) {
            ctx->pc = 0x30C2ACu;
            goto label_30c2ac;
        }
    }
    ctx->pc = 0x30C278u;
label_30c278:
    // 0x30c278: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c27c:
    // 0x30c27c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c280:
    // 0x30c280: 0x40f809  jalr        $v0
label_30c284:
    if (ctx->pc == 0x30C284u) {
        ctx->pc = 0x30C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C280u;
        // 0x30c284: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C288u;
        goto label_30c288;
    }
    ctx->pc = 0x30C280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C288u);
        ctx->pc = 0x30C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C280u;
        // 0x30c284: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C280u, 0x30C288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C288u;
label_30c288:
    // 0x30c288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c28c:
    // 0x30c28c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c290:
    // 0x30c290: 0xc0ca318  jal         func_328C60
label_30c294:
    if (ctx->pc == 0x30C294u) {
        ctx->pc = 0x30C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C290u;
        // 0x30c294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C298u;
        goto label_30c298;
    }
    ctx->pc = 0x30C290u;
    SET_GPR_U32(ctx, 31, 0x30C298u);
    ctx->pc = 0x30C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C290u;
    // 0x30c294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C290u, 0x30C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C298u;
label_30c298:
    // 0x30c298: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c29c:
    // 0x30c29c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c29cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c2a0:
    // 0x30c2a0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c2a4:
    // 0x30c2a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c2a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c2a8:
    // 0x30c2a8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c2ac:
    // 0x30c2ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c2b0:
    // 0x30c2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c2b4:
    // 0x30c2b4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c2b8:
    // 0x30c2b8: 0x3e00008  jr          $ra
label_30c2bc:
    if (ctx->pc == 0x30C2BCu) {
        ctx->pc = 0x30C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2B8u;
        // 0x30c2bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C2C0u;
        goto label_fallthrough_0x30c2b8;
    }
    ctx->pc = 0x30C2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2B8u;
        // 0x30c2bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c2b8:
    ctx->pc = 0x30C2C0u;
}
