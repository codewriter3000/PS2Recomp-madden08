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

// Function: sub_00360090
// Address: 0x360090 - 0x3602f0
void sub_00360090_0x360090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00360090_0x360090");
#endif

    switch (ctx->pc) {
        case 0x360090u: goto label_360090;
        case 0x360094u: goto label_360094;
        case 0x360098u: goto label_360098;
        case 0x36009cu: goto label_36009c;
        case 0x3600a0u: goto label_3600a0;
        case 0x3600a4u: goto label_3600a4;
        case 0x3600a8u: goto label_3600a8;
        case 0x3600acu: goto label_3600ac;
        case 0x3600b0u: goto label_3600b0;
        case 0x3600b4u: goto label_3600b4;
        case 0x3600b8u: goto label_3600b8;
        case 0x3600bcu: goto label_3600bc;
        case 0x3600c0u: goto label_3600c0;
        case 0x3600c4u: goto label_3600c4;
        case 0x3600c8u: goto label_3600c8;
        case 0x3600ccu: goto label_3600cc;
        case 0x3600d0u: goto label_3600d0;
        case 0x3600d4u: goto label_3600d4;
        case 0x3600d8u: goto label_3600d8;
        case 0x3600dcu: goto label_3600dc;
        case 0x3600e0u: goto label_3600e0;
        case 0x3600e4u: goto label_3600e4;
        case 0x3600e8u: goto label_3600e8;
        case 0x3600ecu: goto label_3600ec;
        case 0x3600f0u: goto label_3600f0;
        case 0x3600f4u: goto label_3600f4;
        case 0x3600f8u: goto label_3600f8;
        case 0x3600fcu: goto label_3600fc;
        case 0x360100u: goto label_360100;
        case 0x360104u: goto label_360104;
        case 0x360108u: goto label_360108;
        case 0x36010cu: goto label_36010c;
        case 0x360110u: goto label_360110;
        case 0x360114u: goto label_360114;
        case 0x360118u: goto label_360118;
        case 0x36011cu: goto label_36011c;
        case 0x360120u: goto label_360120;
        case 0x360124u: goto label_360124;
        case 0x360128u: goto label_360128;
        case 0x36012cu: goto label_36012c;
        case 0x360130u: goto label_360130;
        case 0x360134u: goto label_360134;
        case 0x360138u: goto label_360138;
        case 0x36013cu: goto label_36013c;
        case 0x360140u: goto label_360140;
        case 0x360144u: goto label_360144;
        case 0x360148u: goto label_360148;
        case 0x36014cu: goto label_36014c;
        case 0x360150u: goto label_360150;
        case 0x360154u: goto label_360154;
        case 0x360158u: goto label_360158;
        case 0x36015cu: goto label_36015c;
        case 0x360160u: goto label_360160;
        case 0x360164u: goto label_360164;
        case 0x360168u: goto label_360168;
        case 0x36016cu: goto label_36016c;
        case 0x360170u: goto label_360170;
        case 0x360174u: goto label_360174;
        case 0x360178u: goto label_360178;
        case 0x36017cu: goto label_36017c;
        case 0x360180u: goto label_360180;
        case 0x360184u: goto label_360184;
        case 0x360188u: goto label_360188;
        case 0x36018cu: goto label_36018c;
        case 0x360190u: goto label_360190;
        case 0x360194u: goto label_360194;
        case 0x360198u: goto label_360198;
        case 0x36019cu: goto label_36019c;
        case 0x3601a0u: goto label_3601a0;
        case 0x3601a4u: goto label_3601a4;
        case 0x3601a8u: goto label_3601a8;
        case 0x3601acu: goto label_3601ac;
        case 0x3601b0u: goto label_3601b0;
        case 0x3601b4u: goto label_3601b4;
        case 0x3601b8u: goto label_3601b8;
        case 0x3601bcu: goto label_3601bc;
        case 0x3601c0u: goto label_3601c0;
        case 0x3601c4u: goto label_3601c4;
        case 0x3601c8u: goto label_3601c8;
        case 0x3601ccu: goto label_3601cc;
        case 0x3601d0u: goto label_3601d0;
        case 0x3601d4u: goto label_3601d4;
        case 0x3601d8u: goto label_3601d8;
        case 0x3601dcu: goto label_3601dc;
        case 0x3601e0u: goto label_3601e0;
        case 0x3601e4u: goto label_3601e4;
        case 0x3601e8u: goto label_3601e8;
        case 0x3601ecu: goto label_3601ec;
        case 0x3601f0u: goto label_3601f0;
        case 0x3601f4u: goto label_3601f4;
        case 0x3601f8u: goto label_3601f8;
        case 0x3601fcu: goto label_3601fc;
        case 0x360200u: goto label_360200;
        case 0x360204u: goto label_360204;
        case 0x360208u: goto label_360208;
        case 0x36020cu: goto label_36020c;
        case 0x360210u: goto label_360210;
        case 0x360214u: goto label_360214;
        case 0x360218u: goto label_360218;
        case 0x36021cu: goto label_36021c;
        case 0x360220u: goto label_360220;
        case 0x360224u: goto label_360224;
        case 0x360228u: goto label_360228;
        case 0x36022cu: goto label_36022c;
        case 0x360230u: goto label_360230;
        case 0x360234u: goto label_360234;
        case 0x360238u: goto label_360238;
        case 0x36023cu: goto label_36023c;
        case 0x360240u: goto label_360240;
        case 0x360244u: goto label_360244;
        case 0x360248u: goto label_360248;
        case 0x36024cu: goto label_36024c;
        case 0x360250u: goto label_360250;
        case 0x360254u: goto label_360254;
        case 0x360258u: goto label_360258;
        case 0x36025cu: goto label_36025c;
        case 0x360260u: goto label_360260;
        case 0x360264u: goto label_360264;
        case 0x360268u: goto label_360268;
        case 0x36026cu: goto label_36026c;
        case 0x360270u: goto label_360270;
        case 0x360274u: goto label_360274;
        case 0x360278u: goto label_360278;
        case 0x36027cu: goto label_36027c;
        case 0x360280u: goto label_360280;
        case 0x360284u: goto label_360284;
        case 0x360288u: goto label_360288;
        case 0x36028cu: goto label_36028c;
        case 0x360290u: goto label_360290;
        case 0x360294u: goto label_360294;
        case 0x360298u: goto label_360298;
        case 0x36029cu: goto label_36029c;
        case 0x3602a0u: goto label_3602a0;
        case 0x3602a4u: goto label_3602a4;
        case 0x3602a8u: goto label_3602a8;
        case 0x3602acu: goto label_3602ac;
        case 0x3602b0u: goto label_3602b0;
        case 0x3602b4u: goto label_3602b4;
        case 0x3602b8u: goto label_3602b8;
        case 0x3602bcu: goto label_3602bc;
        case 0x3602c0u: goto label_3602c0;
        case 0x3602c4u: goto label_3602c4;
        case 0x3602c8u: goto label_3602c8;
        case 0x3602ccu: goto label_3602cc;
        case 0x3602d0u: goto label_3602d0;
        case 0x3602d4u: goto label_3602d4;
        case 0x3602d8u: goto label_3602d8;
        case 0x3602dcu: goto label_3602dc;
        case 0x3602e0u: goto label_3602e0;
        case 0x3602e4u: goto label_3602e4;
        case 0x3602e8u: goto label_3602e8;
        case 0x3602ecu: goto label_3602ec;
        default: break;
    }

    ctx->pc = 0x360090u;

label_360090:
    // 0x360090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_360094:
    // 0x360094: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360098:
    // 0x360098: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x360098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36009c:
    // 0x36009c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36009cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3600a0:
    // 0x3600a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3600a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3600a4:
    // 0x3600a4: 0xc115cd0  jal         func_457340
label_3600a8:
    if (ctx->pc == 0x3600A8u) {
        ctx->pc = 0x3600A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3600A4u;
        // 0x3600a8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3600ACu;
        goto label_3600ac;
    }
    ctx->pc = 0x3600A4u;
    SET_GPR_U32(ctx, 31, 0x3600ACu);
    ctx->pc = 0x3600A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3600A4u;
    // 0x3600a8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3600A4u, 0x3600ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3600ACu;
label_3600ac:
    // 0x3600ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3600acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3600b0:
    // 0x3600b0: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3600b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3600b4:
    // 0x3600b4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3600b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3600b8:
    // 0x3600b8: 0x2463a398  addiu       $v1, $v1, -0x5C68
    ctx->pc = 0x3600b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
label_3600bc:
    // 0x3600bc: 0x2484a378  addiu       $a0, $a0, -0x5C88
    ctx->pc = 0x3600bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943608));
label_3600c0:
    // 0x3600c0: 0x24a5a3b8  addiu       $a1, $a1, -0x5C48
    ctx->pc = 0x3600c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943672));
label_3600c4:
    // 0x3600c4: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x3600c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_3600c8:
    // 0x3600c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3600c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3600cc:
    // 0x3600cc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3600ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3600d0:
    // 0x3600d0: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x3600d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_3600d4:
    // 0x3600d4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3600d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3600d8:
    // 0x3600d8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3600d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3600dc:
    // 0x3600dc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3600dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3600e0:
    // 0x3600e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3600e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3600e4:
    // 0x3600e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3600e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3600e8:
    // 0x3600e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3600e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3600ec:
    // 0x3600ec: 0x3e00008  jr          $ra
label_3600f0:
    if (ctx->pc == 0x3600F0u) {
        ctx->pc = 0x3600F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3600ECu;
        // 0x3600f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3600F4u;
        goto label_3600f4;
    }
    ctx->pc = 0x3600ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3600F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3600ECu;
        // 0x3600f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3600ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3600F4u;
label_3600f4:
    // 0x3600f4: 0x0  nop
    ctx->pc = 0x3600f4u;
    // NOP
label_3600f8:
    // 0x3600f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3600f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3600fc:
    // 0x3600fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3600fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360100:
    // 0x360100: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360104:
    // 0x360104: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_360108:
    // 0x360108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36010c:
    // 0x36010c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36010cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360110:
    // 0x360110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360114:
    // 0x360114: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x360114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_360118:
    // 0x360118: 0x2442a398  addiu       $v0, $v0, -0x5C68
    ctx->pc = 0x360118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943640));
label_36011c:
    // 0x36011c: 0x2463a378  addiu       $v1, $v1, -0x5C88
    ctx->pc = 0x36011cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943608));
label_360120:
    // 0x360120: 0x2484a3b8  addiu       $a0, $a0, -0x5C48
    ctx->pc = 0x360120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943672));
label_360124:
    // 0x360124: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x360124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360128:
    // 0x360128: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x360128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36012c:
    // 0x36012c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36012cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_360130:
    // 0x360130: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x360130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_360134:
    // 0x360134: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_360138:
    if (ctx->pc == 0x360138u) {
        ctx->pc = 0x360138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360134u;
        // 0x360138: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36013Cu;
        goto label_36013c;
    }
    ctx->pc = 0x360134u;
    {
        const bool branch_taken_0x360134 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x360138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360134u;
        // 0x360138: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360134) {
            ctx->pc = 0x360150u;
            goto label_360150;
        }
    }
    ctx->pc = 0x36013Cu;
label_36013c:
    // 0x36013c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36013cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_360140:
    // 0x360140: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x360140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_360144:
    // 0x360144: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x360144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_360148:
    // 0x360148: 0x60f809  jalr        $v1
label_36014c:
    if (ctx->pc == 0x36014Cu) {
        ctx->pc = 0x36014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360148u;
        // 0x36014c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360150u;
        goto label_360150;
    }
    ctx->pc = 0x360148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360150u);
        ctx->pc = 0x36014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360148u;
        // 0x36014c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360148u, 0x360150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360150u;
label_360150:
    // 0x360150: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x360150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360154:
    // 0x360154: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_360158:
    if (ctx->pc == 0x360158u) {
        ctx->pc = 0x360158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360154u;
        // 0x360158: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36015Cu;
        goto label_36015c;
    }
    ctx->pc = 0x360154u;
    {
        const bool branch_taken_0x360154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x360158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360154u;
        // 0x360158: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360154) {
            ctx->pc = 0x360168u;
            goto label_360168;
        }
    }
    ctx->pc = 0x36015Cu;
label_36015c:
    // 0x36015c: 0xc115d3c  jal         func_4574F0
label_360160:
    if (ctx->pc == 0x360160u) {
        ctx->pc = 0x360164u;
        goto label_360164;
    }
    ctx->pc = 0x36015Cu;
    SET_GPR_U32(ctx, 31, 0x360164u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36015Cu, 0x360164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360164u;
label_360164:
    // 0x360164: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x360164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360168:
    // 0x360168: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36016c:
    // 0x36016c: 0x2442a3f0  addiu       $v0, $v0, -0x5C10
    ctx->pc = 0x36016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943728));
label_360170:
    // 0x360170: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x360170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_360174:
    // 0x360174: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x360174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_360178:
    // 0x360178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x360178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36017c:
    // 0x36017c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36017cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_360180:
    // 0x360180: 0xc115cda  jal         func_457368
label_360184:
    if (ctx->pc == 0x360184u) {
        ctx->pc = 0x360184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360180u;
        // 0x360184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360188u;
        goto label_360188;
    }
    ctx->pc = 0x360180u;
    SET_GPR_U32(ctx, 31, 0x360188u);
    ctx->pc = 0x360184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360180u;
    // 0x360184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x360180u, 0x360188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360188u;
label_360188:
    // 0x360188: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x360188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36018c:
    // 0x36018c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_360190:
    if (ctx->pc == 0x360190u) {
        ctx->pc = 0x360190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36018Cu;
        // 0x360190: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360194u;
        goto label_360194;
    }
    ctx->pc = 0x36018Cu;
    {
        const bool branch_taken_0x36018c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36018c) {
            ctx->pc = 0x360190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36018Cu;
            // 0x360190: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3601A0u;
            goto label_3601a0;
        }
    }
    ctx->pc = 0x360194u;
label_360194:
    // 0x360194: 0xc115cfa  jal         func_4573E8
label_360198:
    if (ctx->pc == 0x360198u) {
        ctx->pc = 0x360198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360194u;
        // 0x360198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36019Cu;
        goto label_36019c;
    }
    ctx->pc = 0x360194u;
    SET_GPR_U32(ctx, 31, 0x36019Cu);
    ctx->pc = 0x360198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360194u;
    // 0x360198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x360194u, 0x36019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36019Cu;
label_36019c:
    // 0x36019c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36019cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3601a0:
    // 0x3601a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3601a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3601a4:
    // 0x3601a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3601a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3601a8:
    // 0x3601a8: 0x3e00008  jr          $ra
label_3601ac:
    if (ctx->pc == 0x3601ACu) {
        ctx->pc = 0x3601ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601A8u;
        // 0x3601ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3601B0u;
        goto label_3601b0;
    }
    ctx->pc = 0x3601A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3601ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601A8u;
        // 0x3601ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3601A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3601B0u;
label_3601b0:
    // 0x3601b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3601b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3601b4:
    // 0x3601b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3601b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3601b8:
    // 0x3601b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3601b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3601bc:
    // 0x3601bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3601bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3601c0:
    // 0x3601c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3601c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3601c4:
    // 0x3601c4: 0xae250010  sw          $a1, 0x10($s1)
    ctx->pc = 0x3601c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
label_3601c8:
    // 0x3601c8: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x3601c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3601cc:
    // 0x3601cc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3601ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3601d0:
    // 0x3601d0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3601d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3601d4:
    // 0x3601d4: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3601d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3601d8:
    // 0x3601d8: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x3601d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_3601dc:
    // 0x3601dc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x3601dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3601e0:
    // 0x3601e0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3601e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3601e4:
    // 0x3601e4: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x3601e4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3601e8:
    // 0x3601e8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3601e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3601ec:
    // 0x3601ec: 0x40f809  jalr        $v0
label_3601f0:
    if (ctx->pc == 0x3601F0u) {
        ctx->pc = 0x3601F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601ECu;
        // 0x3601f0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3601F4u;
        goto label_3601f4;
    }
    ctx->pc = 0x3601ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3601F4u);
        ctx->pc = 0x3601F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601ECu;
        // 0x3601f0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3601ECu, 0x3601F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3601F4u;
label_3601f4:
    // 0x3601f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3601f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3601f8:
    // 0x3601f8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3601f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3601fc:
    // 0x3601fc: 0xc115d5a  jal         func_457568
label_360200:
    if (ctx->pc == 0x360200u) {
        ctx->pc = 0x360200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601FCu;
        // 0x360200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360204u;
        goto label_360204;
    }
    ctx->pc = 0x3601FCu;
    SET_GPR_U32(ctx, 31, 0x360204u);
    ctx->pc = 0x360200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3601FCu;
    // 0x360200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3601FCu, 0x360204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360204u;
label_360204:
    // 0x360204: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x360204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_360208:
    // 0x360208: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x360208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36020c:
    // 0x36020c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36020cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360210:
    // 0x360210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360214:
    // 0x360214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360218:
    // 0x360218: 0x3e00008  jr          $ra
label_36021c:
    if (ctx->pc == 0x36021Cu) {
        ctx->pc = 0x36021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360218u;
        // 0x36021c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360220u;
        goto label_360220;
    }
    ctx->pc = 0x360218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360218u;
        // 0x36021c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360220u;
label_360220:
    // 0x360220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_360224:
    // 0x360224: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360228:
    // 0x360228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36022c:
    // 0x36022c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36022cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360230:
    // 0x360230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360234:
    // 0x360234: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x360234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_360238:
    // 0x360238: 0x2e260001  sltiu       $a2, $s1, 0x1
    ctx->pc = 0x360238u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_36023c:
    // 0x36023c: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x36023cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_360240:
    // 0x360240: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x360240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_360244:
    // 0x360244: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x360244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_360248:
    // 0x360248: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x360248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36024c:
    // 0x36024c: 0x60f809  jalr        $v1
label_360250:
    if (ctx->pc == 0x360250u) {
        ctx->pc = 0x360250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36024Cu;
        // 0x360250: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360254u;
        goto label_360254;
    }
    ctx->pc = 0x36024Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360254u);
        ctx->pc = 0x360250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36024Cu;
        // 0x360250: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36024Cu, 0x360254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360254u;
label_360254:
    // 0x360254: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x360254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360258:
    // 0x360258: 0xc115d5a  jal         func_457568
label_36025c:
    if (ctx->pc == 0x36025Cu) {
        ctx->pc = 0x36025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360258u;
        // 0x36025c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360260u;
        goto label_360260;
    }
    ctx->pc = 0x360258u;
    SET_GPR_U32(ctx, 31, 0x360260u);
    ctx->pc = 0x36025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360258u;
    // 0x36025c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x360258u, 0x360260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360260u;
label_360260:
    // 0x360260: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x360260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_360264:
    // 0x360264: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x360264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_360268:
    // 0x360268: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x360268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_36026c:
    // 0x36026c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36026cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360270:
    // 0x360270: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x360270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_360274:
    // 0x360274: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x360274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_360278:
    // 0x360278: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x360278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36027c:
    // 0x36027c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36027cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_360280:
    // 0x360280: 0x60f809  jalr        $v1
label_360284:
    if (ctx->pc == 0x360284u) {
        ctx->pc = 0x360284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360280u;
        // 0x360284: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360288u;
        goto label_360288;
    }
    ctx->pc = 0x360280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360288u);
        ctx->pc = 0x360284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360280u;
        // 0x360284: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360280u, 0x360288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360288u;
label_360288:
    // 0x360288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x360288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36028c:
    // 0x36028c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36028cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360290:
    // 0x360290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360294:
    // 0x360294: 0x3e00008  jr          $ra
label_360298:
    if (ctx->pc == 0x360298u) {
        ctx->pc = 0x360298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360294u;
        // 0x360298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36029Cu;
        goto label_36029c;
    }
    ctx->pc = 0x360294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360294u;
        // 0x360298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36029Cu;
label_36029c:
    // 0x36029c: 0x0  nop
    ctx->pc = 0x36029cu;
    // NOP
label_3602a0:
    // 0x3602a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3602a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3602a4:
    // 0x3602a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3602a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3602a8:
    // 0x3602a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3602a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3602ac:
    // 0x3602ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3602acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3602b0:
    // 0x3602b0: 0x8e0700c4  lw          $a3, 0xC4($s0)
    ctx->pc = 0x3602b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
label_3602b4:
    // 0x3602b4: 0x8e0500c0  lw          $a1, 0xC0($s0)
    ctx->pc = 0x3602b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_3602b8:
    // 0x3602b8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3602b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3602bc:
    // 0x3602bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3602bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3602c0:
    // 0x3602c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3602c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3602c4:
    // 0x3602c4: 0x60f809  jalr        $v1
label_3602c8:
    if (ctx->pc == 0x3602C8u) {
        ctx->pc = 0x3602C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602C4u;
        // 0x3602c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3602CCu;
        goto label_3602cc;
    }
    ctx->pc = 0x3602C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3602CCu);
        ctx->pc = 0x3602C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602C4u;
        // 0x3602c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3602C4u, 0x3602CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3602CCu;
label_3602cc:
    // 0x3602cc: 0x8e0400c0  lw          $a0, 0xC0($s0)
    ctx->pc = 0x3602ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_3602d0:
    // 0x3602d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3602d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3602d4:
    // 0x3602d4: 0xc115d5a  jal         func_457568
label_3602d8:
    if (ctx->pc == 0x3602D8u) {
        ctx->pc = 0x3602D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602D4u;
        // 0x3602d8: 0xae0000c4  sw          $zero, 0xC4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3602DCu;
        goto label_3602dc;
    }
    ctx->pc = 0x3602D4u;
    SET_GPR_U32(ctx, 31, 0x3602DCu);
    ctx->pc = 0x3602D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3602D4u;
    // 0x3602d8: 0xae0000c4  sw          $zero, 0xC4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3602D4u, 0x3602DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3602DCu;
label_3602dc:
    // 0x3602dc: 0xae0000c0  sw          $zero, 0xC0($s0)
    ctx->pc = 0x3602dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 0));
label_3602e0:
    // 0x3602e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3602e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3602e4:
    // 0x3602e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3602e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3602e8:
    // 0x3602e8: 0x3e00008  jr          $ra
label_3602ec:
    if (ctx->pc == 0x3602ECu) {
        ctx->pc = 0x3602ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602E8u;
        // 0x3602ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3602F0u;
        goto label_fallthrough_0x3602e8;
    }
    ctx->pc = 0x3602E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3602ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3602E8u;
        // 0x3602ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3602E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3602e8:
    ctx->pc = 0x3602F0u;
}
