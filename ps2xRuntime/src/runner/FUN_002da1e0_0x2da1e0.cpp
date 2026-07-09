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

// Function: FUN_002da1e0
// Address: 0x2da1e0 - 0x2da300
void FUN_002da1e0_0x2da1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002da1e0_0x2da1e0");
#endif

    switch (ctx->pc) {
        case 0x2da1e0u: goto label_2da1e0;
        case 0x2da1e4u: goto label_2da1e4;
        case 0x2da1e8u: goto label_2da1e8;
        case 0x2da1ecu: goto label_2da1ec;
        case 0x2da1f0u: goto label_2da1f0;
        case 0x2da1f4u: goto label_2da1f4;
        case 0x2da1f8u: goto label_2da1f8;
        case 0x2da1fcu: goto label_2da1fc;
        case 0x2da200u: goto label_2da200;
        case 0x2da204u: goto label_2da204;
        case 0x2da208u: goto label_2da208;
        case 0x2da20cu: goto label_2da20c;
        case 0x2da210u: goto label_2da210;
        case 0x2da214u: goto label_2da214;
        case 0x2da218u: goto label_2da218;
        case 0x2da21cu: goto label_2da21c;
        case 0x2da220u: goto label_2da220;
        case 0x2da224u: goto label_2da224;
        case 0x2da228u: goto label_2da228;
        case 0x2da22cu: goto label_2da22c;
        case 0x2da230u: goto label_2da230;
        case 0x2da234u: goto label_2da234;
        case 0x2da238u: goto label_2da238;
        case 0x2da23cu: goto label_2da23c;
        case 0x2da240u: goto label_2da240;
        case 0x2da244u: goto label_2da244;
        case 0x2da248u: goto label_2da248;
        case 0x2da24cu: goto label_2da24c;
        case 0x2da250u: goto label_2da250;
        case 0x2da254u: goto label_2da254;
        case 0x2da258u: goto label_2da258;
        case 0x2da25cu: goto label_2da25c;
        case 0x2da260u: goto label_2da260;
        case 0x2da264u: goto label_2da264;
        case 0x2da268u: goto label_2da268;
        case 0x2da26cu: goto label_2da26c;
        case 0x2da270u: goto label_2da270;
        case 0x2da274u: goto label_2da274;
        case 0x2da278u: goto label_2da278;
        case 0x2da27cu: goto label_2da27c;
        case 0x2da280u: goto label_2da280;
        case 0x2da284u: goto label_2da284;
        case 0x2da288u: goto label_2da288;
        case 0x2da28cu: goto label_2da28c;
        case 0x2da290u: goto label_2da290;
        case 0x2da294u: goto label_2da294;
        case 0x2da298u: goto label_2da298;
        case 0x2da29cu: goto label_2da29c;
        case 0x2da2a0u: goto label_2da2a0;
        case 0x2da2a4u: goto label_2da2a4;
        case 0x2da2a8u: goto label_2da2a8;
        case 0x2da2acu: goto label_2da2ac;
        case 0x2da2b0u: goto label_2da2b0;
        case 0x2da2b4u: goto label_2da2b4;
        case 0x2da2b8u: goto label_2da2b8;
        case 0x2da2bcu: goto label_2da2bc;
        case 0x2da2c0u: goto label_2da2c0;
        case 0x2da2c4u: goto label_2da2c4;
        case 0x2da2c8u: goto label_2da2c8;
        case 0x2da2ccu: goto label_2da2cc;
        case 0x2da2d0u: goto label_2da2d0;
        case 0x2da2d4u: goto label_2da2d4;
        case 0x2da2d8u: goto label_2da2d8;
        case 0x2da2dcu: goto label_2da2dc;
        case 0x2da2e0u: goto label_2da2e0;
        case 0x2da2e4u: goto label_2da2e4;
        case 0x2da2e8u: goto label_2da2e8;
        case 0x2da2ecu: goto label_2da2ec;
        case 0x2da2f0u: goto label_2da2f0;
        case 0x2da2f4u: goto label_2da2f4;
        case 0x2da2f8u: goto label_2da2f8;
        case 0x2da2fcu: goto label_2da2fc;
        default: break;
    }

    ctx->pc = 0x2da1e0u;

label_2da1e0:
    // 0x2da1e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2da1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2da1e4:
    // 0x2da1e4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2da1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2da1e8:
    // 0x2da1e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2da1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2da1ec:
    // 0x2da1ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2da1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2da1f0:
    // 0x2da1f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2da1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2da1f4:
    // 0x2da1f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2da1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2da1f8:
    // 0x2da1f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2da1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2da1fc:
    // 0x2da1fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2da1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2da200:
    // 0x2da200: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2da200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2da204:
    // 0x2da204: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2da204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2da208:
    // 0x2da208: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2da208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2da20c:
    // 0x2da20c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2da20cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2da210:
    // 0x2da210: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2da210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2da214:
    // 0x2da214: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2da214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2da218:
    // 0x2da218: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2da218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2da21c:
    // 0x2da21c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2da21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2da220:
    // 0x2da220: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_2da224:
    if (ctx->pc == 0x2DA224u) {
        ctx->pc = 0x2DA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA220u;
        // 0x2da224: 0x3c140097  lui         $s4, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA228u;
        goto label_2da228;
    }
    ctx->pc = 0x2DA220u;
    {
        const bool branch_taken_0x2da220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA220u;
        // 0x2da224: 0x3c140097  lui         $s4, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da220) {
            ctx->pc = 0x2DA2DCu;
            goto label_2da2dc;
        }
    }
    ctx->pc = 0x2DA228u;
label_2da228:
    // 0x2da228: 0xc0c5b7a  jal         func_316DE8
label_2da22c:
    if (ctx->pc == 0x2DA22Cu) {
        ctx->pc = 0x2DA230u;
        goto label_2da230;
    }
    ctx->pc = 0x2DA228u;
    SET_GPR_U32(ctx, 31, 0x2DA230u);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DA228u, 0x2DA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA230u;
label_2da230:
    // 0x2da230: 0x28140  sll         $s0, $v0, 5
    ctx->pc = 0x2da230u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_2da234:
    // 0x2da234: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2da234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2da238:
    // 0x2da238: 0x8c823128  lw          $v0, 0x3128($a0)
    ctx->pc = 0x2da238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12584)));
label_2da23c:
    // 0x2da23c: 0x8c43112c  lw          $v1, 0x112C($v0)
    ctx->pc = 0x2da23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4396)));
label_2da240:
    // 0x2da240: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2da240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2da244:
    // 0x2da244: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2da244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2da248:
    // 0x2da248: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_2da24c:
    if (ctx->pc == 0x2DA24Cu) {
        ctx->pc = 0x2DA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA248u;
        // 0x2da24c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA250u;
        goto label_2da250;
    }
    ctx->pc = 0x2DA248u;
    {
        const bool branch_taken_0x2da248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA248u;
        // 0x2da24c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da248) {
            ctx->pc = 0x2DA2DCu;
            goto label_2da2dc;
        }
    }
    ctx->pc = 0x2DA250u;
label_2da250:
    // 0x2da250: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da254:
    // 0x2da254: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2da254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2da258:
    // 0x2da258: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2da258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2da25c:
    // 0x2da25c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2da25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2da260:
    // 0x2da260: 0x60f809  jalr        $v1
label_2da264:
    if (ctx->pc == 0x2DA264u) {
        ctx->pc = 0x2DA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA260u;
        // 0x2da264: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA268u;
        goto label_2da268;
    }
    ctx->pc = 0x2DA260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DA268u);
        ctx->pc = 0x2DA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA260u;
        // 0x2da264: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA260u, 0x2DA268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA268u;
label_2da268:
    // 0x2da268: 0x8e643128  lw          $a0, 0x3128($s3)
    ctx->pc = 0x2da268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2da26c:
    // 0x2da26c: 0x8c82112c  lw          $v0, 0x112C($a0)
    ctx->pc = 0x2da26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da270:
    // 0x2da270: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2da270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2da274:
    // 0x2da274: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2da274u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2da278:
    // 0x2da278: 0x8c83112c  lw          $v1, 0x112C($a0)
    ctx->pc = 0x2da278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da27c:
    // 0x2da27c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2da27cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2da280:
    // 0x2da280: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2da280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2da284:
    // 0x2da284: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_2da288:
    if (ctx->pc == 0x2DA288u) {
        ctx->pc = 0x2DA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA284u;
        // 0x2da288: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA28Cu;
        goto label_2da28c;
    }
    ctx->pc = 0x2DA284u;
    {
        const bool branch_taken_0x2da284 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2DA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA284u;
        // 0x2da288: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da284) {
            ctx->pc = 0x2DA2CCu;
            goto label_2da2cc;
        }
    }
    ctx->pc = 0x2DA28Cu;
label_2da28c:
    // 0x2da28c: 0x26120014  addiu       $s2, $s0, 0x14
    ctx->pc = 0x2da28cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2da290:
    // 0x2da290: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2da290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2da294:
    // 0x2da294: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2da294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2da298:
    // 0x2da298: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2da298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2da29c:
    // 0x2da29c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2da29cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2da2a0:
    // 0x2da2a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2da2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2da2a4:
    // 0x2da2a4: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2da2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2da2a8:
    // 0x2da2a8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2da2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2da2ac:
    // 0x2da2ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2da2acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2da2b0:
    // 0x2da2b0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2da2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2da2b4:
    // 0x2da2b4: 0xa0f809  jalr        $a1
label_2da2b8:
    if (ctx->pc == 0x2DA2B8u) {
        ctx->pc = 0x2DA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2B4u;
        // 0x2da2b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA2BCu;
        goto label_2da2bc;
    }
    ctx->pc = 0x2DA2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA2BCu);
        ctx->pc = 0x2DA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2B4u;
        // 0x2da2b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA2B4u, 0x2DA2BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA2BCu;
label_2da2bc:
    // 0x2da2bc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2da2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2da2c0:
    // 0x2da2c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da2c4:
    // 0x2da2c4: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
label_2da2c8:
    if (ctx->pc == 0x2DA2C8u) {
        ctx->pc = 0x2DA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2C4u;
        // 0x2da2c8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA2CCu;
        goto label_2da2cc;
    }
    ctx->pc = 0x2DA2C4u;
    {
        const bool branch_taken_0x2da2c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2C4u;
        // 0x2da2c8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da2c4) {
            ctx->pc = 0x2DA290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2da290;
        }
    }
    ctx->pc = 0x2DA2CCu;
label_2da2cc:
    // 0x2da2cc: 0x8e633128  lw          $v1, 0x3128($s3)
    ctx->pc = 0x2da2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2da2d0:
    // 0x2da2d0: 0x8c621130  lw          $v0, 0x1130($v1)
    ctx->pc = 0x2da2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4400)));
label_2da2d4:
    // 0x2da2d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da2d8:
    // 0x2da2d8: 0xac621130  sw          $v0, 0x1130($v1)
    ctx->pc = 0x2da2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4400), GPR_U32(ctx, 2));
label_2da2dc:
    // 0x2da2dc: 0x8e8243dc  lw          $v0, 0x43DC($s4)
    ctx->pc = 0x2da2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17372)));
label_2da2e0:
    // 0x2da2e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2da2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2da2e4:
    // 0x2da2e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2da2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2da2e8:
    // 0x2da2e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2da2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2da2ec:
    // 0x2da2ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2da2ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2da2f0:
    // 0x2da2f0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2da2f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2da2f4:
    // 0x2da2f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2da2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2da2f8:
    // 0x2da2f8: 0x3e00008  jr          $ra
label_2da2fc:
    if (ctx->pc == 0x2DA2FCu) {
        ctx->pc = 0x2DA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2F8u;
        // 0x2da2fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA300u;
        goto label_fallthrough_0x2da2f8;
    }
    ctx->pc = 0x2DA2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA2F8u;
        // 0x2da2fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2da2f8:
    ctx->pc = 0x2DA300u;
}
