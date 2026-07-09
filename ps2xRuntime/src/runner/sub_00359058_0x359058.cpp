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

// Function: sub_00359058
// Address: 0x359058 - 0x359268
void sub_00359058_0x359058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00359058_0x359058");
#endif

    switch (ctx->pc) {
        case 0x359058u: goto label_359058;
        case 0x35905cu: goto label_35905c;
        case 0x359060u: goto label_359060;
        case 0x359064u: goto label_359064;
        case 0x359068u: goto label_359068;
        case 0x35906cu: goto label_35906c;
        case 0x359070u: goto label_359070;
        case 0x359074u: goto label_359074;
        case 0x359078u: goto label_359078;
        case 0x35907cu: goto label_35907c;
        case 0x359080u: goto label_359080;
        case 0x359084u: goto label_359084;
        case 0x359088u: goto label_359088;
        case 0x35908cu: goto label_35908c;
        case 0x359090u: goto label_359090;
        case 0x359094u: goto label_359094;
        case 0x359098u: goto label_359098;
        case 0x35909cu: goto label_35909c;
        case 0x3590a0u: goto label_3590a0;
        case 0x3590a4u: goto label_3590a4;
        case 0x3590a8u: goto label_3590a8;
        case 0x3590acu: goto label_3590ac;
        case 0x3590b0u: goto label_3590b0;
        case 0x3590b4u: goto label_3590b4;
        case 0x3590b8u: goto label_3590b8;
        case 0x3590bcu: goto label_3590bc;
        case 0x3590c0u: goto label_3590c0;
        case 0x3590c4u: goto label_3590c4;
        case 0x3590c8u: goto label_3590c8;
        case 0x3590ccu: goto label_3590cc;
        case 0x3590d0u: goto label_3590d0;
        case 0x3590d4u: goto label_3590d4;
        case 0x3590d8u: goto label_3590d8;
        case 0x3590dcu: goto label_3590dc;
        case 0x3590e0u: goto label_3590e0;
        case 0x3590e4u: goto label_3590e4;
        case 0x3590e8u: goto label_3590e8;
        case 0x3590ecu: goto label_3590ec;
        case 0x3590f0u: goto label_3590f0;
        case 0x3590f4u: goto label_3590f4;
        case 0x3590f8u: goto label_3590f8;
        case 0x3590fcu: goto label_3590fc;
        case 0x359100u: goto label_359100;
        case 0x359104u: goto label_359104;
        case 0x359108u: goto label_359108;
        case 0x35910cu: goto label_35910c;
        case 0x359110u: goto label_359110;
        case 0x359114u: goto label_359114;
        case 0x359118u: goto label_359118;
        case 0x35911cu: goto label_35911c;
        case 0x359120u: goto label_359120;
        case 0x359124u: goto label_359124;
        case 0x359128u: goto label_359128;
        case 0x35912cu: goto label_35912c;
        case 0x359130u: goto label_359130;
        case 0x359134u: goto label_359134;
        case 0x359138u: goto label_359138;
        case 0x35913cu: goto label_35913c;
        case 0x359140u: goto label_359140;
        case 0x359144u: goto label_359144;
        case 0x359148u: goto label_359148;
        case 0x35914cu: goto label_35914c;
        case 0x359150u: goto label_359150;
        case 0x359154u: goto label_359154;
        case 0x359158u: goto label_359158;
        case 0x35915cu: goto label_35915c;
        case 0x359160u: goto label_359160;
        case 0x359164u: goto label_359164;
        case 0x359168u: goto label_359168;
        case 0x35916cu: goto label_35916c;
        case 0x359170u: goto label_359170;
        case 0x359174u: goto label_359174;
        case 0x359178u: goto label_359178;
        case 0x35917cu: goto label_35917c;
        case 0x359180u: goto label_359180;
        case 0x359184u: goto label_359184;
        case 0x359188u: goto label_359188;
        case 0x35918cu: goto label_35918c;
        case 0x359190u: goto label_359190;
        case 0x359194u: goto label_359194;
        case 0x359198u: goto label_359198;
        case 0x35919cu: goto label_35919c;
        case 0x3591a0u: goto label_3591a0;
        case 0x3591a4u: goto label_3591a4;
        case 0x3591a8u: goto label_3591a8;
        case 0x3591acu: goto label_3591ac;
        case 0x3591b0u: goto label_3591b0;
        case 0x3591b4u: goto label_3591b4;
        case 0x3591b8u: goto label_3591b8;
        case 0x3591bcu: goto label_3591bc;
        case 0x3591c0u: goto label_3591c0;
        case 0x3591c4u: goto label_3591c4;
        case 0x3591c8u: goto label_3591c8;
        case 0x3591ccu: goto label_3591cc;
        case 0x3591d0u: goto label_3591d0;
        case 0x3591d4u: goto label_3591d4;
        case 0x3591d8u: goto label_3591d8;
        case 0x3591dcu: goto label_3591dc;
        case 0x3591e0u: goto label_3591e0;
        case 0x3591e4u: goto label_3591e4;
        case 0x3591e8u: goto label_3591e8;
        case 0x3591ecu: goto label_3591ec;
        case 0x3591f0u: goto label_3591f0;
        case 0x3591f4u: goto label_3591f4;
        case 0x3591f8u: goto label_3591f8;
        case 0x3591fcu: goto label_3591fc;
        case 0x359200u: goto label_359200;
        case 0x359204u: goto label_359204;
        case 0x359208u: goto label_359208;
        case 0x35920cu: goto label_35920c;
        case 0x359210u: goto label_359210;
        case 0x359214u: goto label_359214;
        case 0x359218u: goto label_359218;
        case 0x35921cu: goto label_35921c;
        case 0x359220u: goto label_359220;
        case 0x359224u: goto label_359224;
        case 0x359228u: goto label_359228;
        case 0x35922cu: goto label_35922c;
        case 0x359230u: goto label_359230;
        case 0x359234u: goto label_359234;
        case 0x359238u: goto label_359238;
        case 0x35923cu: goto label_35923c;
        case 0x359240u: goto label_359240;
        case 0x359244u: goto label_359244;
        case 0x359248u: goto label_359248;
        case 0x35924cu: goto label_35924c;
        case 0x359250u: goto label_359250;
        case 0x359254u: goto label_359254;
        case 0x359258u: goto label_359258;
        case 0x35925cu: goto label_35925c;
        case 0x359260u: goto label_359260;
        case 0x359264u: goto label_359264;
        default: break;
    }

    ctx->pc = 0x359058u;

label_359058:
    // 0x359058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x359058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35905c:
    // 0x35905c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35905cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_359060:
    // 0x359060: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x359060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359064:
    // 0x359064: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x359064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_359068:
    // 0x359068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35906c:
    // 0x35906c: 0xc115cd0  jal         func_457340
label_359070:
    if (ctx->pc == 0x359070u) {
        ctx->pc = 0x359070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35906Cu;
        // 0x359070: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359074u;
        goto label_359074;
    }
    ctx->pc = 0x35906Cu;
    SET_GPR_U32(ctx, 31, 0x359074u);
    ctx->pc = 0x359070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35906Cu;
    // 0x359070: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35906Cu, 0x359074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359074u;
label_359074:
    // 0x359074: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x359074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_359078:
    // 0x359078: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x359078u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_35907c:
    // 0x35907c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x35907cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_359080:
    // 0x359080: 0x246397a8  addiu       $v1, $v1, -0x6858
    ctx->pc = 0x359080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940584));
label_359084:
    // 0x359084: 0x24849788  addiu       $a0, $a0, -0x6878
    ctx->pc = 0x359084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940552));
label_359088:
    // 0x359088: 0x24a597c8  addiu       $a1, $a1, -0x6838
    ctx->pc = 0x359088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940616));
label_35908c:
    // 0x35908c: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x35908cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_359090:
    // 0x359090: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x359090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359094:
    // 0x359094: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x359094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_359098:
    // 0x359098: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x359098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_35909c:
    // 0x35909c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x35909cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3590a0:
    // 0x3590a0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3590a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3590a4:
    // 0x3590a4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3590a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3590a8:
    // 0x3590a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3590a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3590ac:
    // 0x3590ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3590acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3590b0:
    // 0x3590b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3590b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3590b4:
    // 0x3590b4: 0x3e00008  jr          $ra
label_3590b8:
    if (ctx->pc == 0x3590B8u) {
        ctx->pc = 0x3590B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3590B4u;
        // 0x3590b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3590BCu;
        goto label_3590bc;
    }
    ctx->pc = 0x3590B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3590B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3590B4u;
        // 0x3590b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3590B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3590BCu;
label_3590bc:
    // 0x3590bc: 0x0  nop
    ctx->pc = 0x3590bcu;
    // NOP
label_3590c0:
    // 0x3590c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3590c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3590c4:
    // 0x3590c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3590c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3590c8:
    // 0x3590c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3590c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3590cc:
    // 0x3590cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3590ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3590d0:
    // 0x3590d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3590d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3590d4:
    // 0x3590d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3590d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3590d8:
    // 0x3590d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3590d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3590dc:
    // 0x3590dc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3590dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3590e0:
    // 0x3590e0: 0x244297a8  addiu       $v0, $v0, -0x6858
    ctx->pc = 0x3590e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940584));
label_3590e4:
    // 0x3590e4: 0x24639788  addiu       $v1, $v1, -0x6878
    ctx->pc = 0x3590e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940552));
label_3590e8:
    // 0x3590e8: 0x248497c8  addiu       $a0, $a0, -0x6838
    ctx->pc = 0x3590e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940616));
label_3590ec:
    // 0x3590ec: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3590ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3590f0:
    // 0x3590f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3590f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3590f4:
    // 0x3590f4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3590f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3590f8:
    // 0x3590f8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3590f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_3590fc:
    // 0x3590fc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_359100:
    if (ctx->pc == 0x359100u) {
        ctx->pc = 0x359100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3590FCu;
        // 0x359100: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359104u;
        goto label_359104;
    }
    ctx->pc = 0x3590FCu;
    {
        const bool branch_taken_0x3590fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x359100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3590FCu;
        // 0x359100: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3590fc) {
            ctx->pc = 0x359118u;
            goto label_359118;
        }
    }
    ctx->pc = 0x359104u;
label_359104:
    // 0x359104: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x359104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_359108:
    // 0x359108: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x359108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35910c:
    // 0x35910c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35910cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_359110:
    // 0x359110: 0x60f809  jalr        $v1
label_359114:
    if (ctx->pc == 0x359114u) {
        ctx->pc = 0x359114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359110u;
        // 0x359114: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359118u;
        goto label_359118;
    }
    ctx->pc = 0x359110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359118u);
        ctx->pc = 0x359114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359110u;
        // 0x359114: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359110u, 0x359118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359118u;
label_359118:
    // 0x359118: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x359118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35911c:
    // 0x35911c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_359120:
    if (ctx->pc == 0x359120u) {
        ctx->pc = 0x359120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35911Cu;
        // 0x359120: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359124u;
        goto label_359124;
    }
    ctx->pc = 0x35911Cu;
    {
        const bool branch_taken_0x35911c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x359120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35911Cu;
        // 0x359120: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35911c) {
            ctx->pc = 0x359130u;
            goto label_359130;
        }
    }
    ctx->pc = 0x359124u;
label_359124:
    // 0x359124: 0xc115d3c  jal         func_4574F0
label_359128:
    if (ctx->pc == 0x359128u) {
        ctx->pc = 0x35912Cu;
        goto label_35912c;
    }
    ctx->pc = 0x359124u;
    SET_GPR_U32(ctx, 31, 0x35912Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x359124u, 0x35912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35912Cu;
label_35912c:
    // 0x35912c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35912cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_359130:
    // 0x359130: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x359130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_359134:
    // 0x359134: 0x244297e0  addiu       $v0, $v0, -0x6820
    ctx->pc = 0x359134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940640));
label_359138:
    // 0x359138: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x359138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_35913c:
    // 0x35913c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x35913cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_359140:
    // 0x359140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359144:
    // 0x359144: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x359144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_359148:
    // 0x359148: 0xc115cda  jal         func_457368
label_35914c:
    if (ctx->pc == 0x35914Cu) {
        ctx->pc = 0x35914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359148u;
        // 0x35914c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359150u;
        goto label_359150;
    }
    ctx->pc = 0x359148u;
    SET_GPR_U32(ctx, 31, 0x359150u);
    ctx->pc = 0x35914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359148u;
    // 0x35914c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x359148u, 0x359150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359150u;
label_359150:
    // 0x359150: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x359150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_359154:
    // 0x359154: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_359158:
    if (ctx->pc == 0x359158u) {
        ctx->pc = 0x359158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359154u;
        // 0x359158: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35915Cu;
        goto label_35915c;
    }
    ctx->pc = 0x359154u;
    {
        const bool branch_taken_0x359154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x359154) {
            ctx->pc = 0x359158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359154u;
            // 0x359158: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359168u;
            goto label_359168;
        }
    }
    ctx->pc = 0x35915Cu;
label_35915c:
    // 0x35915c: 0xc115cfa  jal         func_4573E8
label_359160:
    if (ctx->pc == 0x359160u) {
        ctx->pc = 0x359160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35915Cu;
        // 0x359160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359164u;
        goto label_359164;
    }
    ctx->pc = 0x35915Cu;
    SET_GPR_U32(ctx, 31, 0x359164u);
    ctx->pc = 0x359160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35915Cu;
    // 0x359160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35915Cu, 0x359164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359164u;
label_359164:
    // 0x359164: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359168:
    // 0x359168: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35916c:
    // 0x35916c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35916cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359170:
    // 0x359170: 0x3e00008  jr          $ra
label_359174:
    if (ctx->pc == 0x359174u) {
        ctx->pc = 0x359174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359170u;
        // 0x359174: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359178u;
        goto label_359178;
    }
    ctx->pc = 0x359170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359170u;
        // 0x359174: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359178u;
label_359178:
    // 0x359178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x359178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35917c:
    // 0x35917c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35917cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_359180:
    // 0x359180: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x359180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_359184:
    // 0x359184: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x359184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359188:
    // 0x359188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35918c:
    // 0x35918c: 0xae250010  sw          $a1, 0x10($s1)
    ctx->pc = 0x35918cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
label_359190:
    // 0x359190: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x359190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_359194:
    // 0x359194: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359198:
    // 0x359198: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x359198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35919c:
    // 0x35919c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x35919cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3591a0:
    // 0x3591a0: 0xc0d652a  jal         func_3594A8
label_3591a4:
    if (ctx->pc == 0x3591A4u) {
        ctx->pc = 0x3591A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3591A0u;
        // 0x3591a4: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3591A8u;
        goto label_3591a8;
    }
    ctx->pc = 0x3591A0u;
    SET_GPR_U32(ctx, 31, 0x3591A8u);
    ctx->pc = 0x3591A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3591A0u;
    // 0x3591a4: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3594A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3594A8u, 0x3591A0u, 0x3591A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3591A8u;
label_3591a8:
    // 0x3591a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3591a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3591ac:
    // 0x3591ac: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3591acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3591b0:
    // 0x3591b0: 0xc115d5a  jal         func_457568
label_3591b4:
    if (ctx->pc == 0x3591B4u) {
        ctx->pc = 0x3591B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3591B0u;
        // 0x3591b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3591B8u;
        goto label_3591b8;
    }
    ctx->pc = 0x3591B0u;
    SET_GPR_U32(ctx, 31, 0x3591B8u);
    ctx->pc = 0x3591B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3591B0u;
    // 0x3591b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3591B0u, 0x3591B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3591B8u;
label_3591b8:
    // 0x3591b8: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x3591b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_3591bc:
    // 0x3591bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3591bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3591c0:
    // 0x3591c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3591c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3591c4:
    // 0x3591c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3591c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3591c8:
    // 0x3591c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3591c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3591cc:
    // 0x3591cc: 0x3e00008  jr          $ra
label_3591d0:
    if (ctx->pc == 0x3591D0u) {
        ctx->pc = 0x3591D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3591CCu;
        // 0x3591d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3591D4u;
        goto label_3591d4;
    }
    ctx->pc = 0x3591CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3591D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3591CCu;
        // 0x3591d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3591CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3591D4u;
label_3591d4:
    // 0x3591d4: 0x0  nop
    ctx->pc = 0x3591d4u;
    // NOP
label_3591d8:
    // 0x3591d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3591d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3591dc:
    // 0x3591dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3591dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3591e0:
    // 0x3591e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3591e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3591e4:
    // 0x3591e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3591e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3591e8:
    // 0x3591e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3591e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3591ec:
    // 0x3591ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3591ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3591f0:
    // 0x3591f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3591f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3591f4:
    // 0x3591f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3591f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3591f8:
    // 0x3591f8: 0x2e260001  sltiu       $a2, $s1, 0x1
    ctx->pc = 0x3591f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3591fc:
    // 0x3591fc: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x3591fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_359200:
    // 0x359200: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x359200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_359204:
    // 0x359204: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x359204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_359208:
    // 0x359208: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x359208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35920c:
    // 0x35920c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35920cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_359210:
    // 0x359210: 0x60f809  jalr        $v1
label_359214:
    if (ctx->pc == 0x359214u) {
        ctx->pc = 0x359214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359210u;
        // 0x359214: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359218u;
        goto label_359218;
    }
    ctx->pc = 0x359210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359218u);
        ctx->pc = 0x359214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359210u;
        // 0x359214: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359210u, 0x359218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359218u;
label_359218:
    // 0x359218: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x359218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35921c:
    // 0x35921c: 0xc115d5a  jal         func_457568
label_359220:
    if (ctx->pc == 0x359220u) {
        ctx->pc = 0x359220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35921Cu;
        // 0x359220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359224u;
        goto label_359224;
    }
    ctx->pc = 0x35921Cu;
    SET_GPR_U32(ctx, 31, 0x359224u);
    ctx->pc = 0x359220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35921Cu;
    // 0x359220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35921Cu, 0x359224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359224u;
label_359224:
    // 0x359224: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x359224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_359228:
    // 0x359228: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x359228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35922c:
    // 0x35922c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x35922cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_359230:
    // 0x359230: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x359230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_359234:
    // 0x359234: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x359234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_359238:
    // 0x359238: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x359238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35923c:
    // 0x35923c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35923cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_359240:
    // 0x359240: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x359240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_359244:
    // 0x359244: 0x60f809  jalr        $v1
label_359248:
    if (ctx->pc == 0x359248u) {
        ctx->pc = 0x359248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359244u;
        // 0x359248: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35924Cu;
        goto label_35924c;
    }
    ctx->pc = 0x359244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35924Cu);
        ctx->pc = 0x359248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359244u;
        // 0x359248: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359244u, 0x35924Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35924Cu;
label_35924c:
    // 0x35924c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35924cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359250:
    // 0x359250: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x359250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359254:
    // 0x359254: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x359254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359258:
    // 0x359258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35925c:
    // 0x35925c: 0x3e00008  jr          $ra
label_359260:
    if (ctx->pc == 0x359260u) {
        ctx->pc = 0x359260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35925Cu;
        // 0x359260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359264u;
        goto label_359264;
    }
    ctx->pc = 0x35925Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35925Cu;
        // 0x359260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35925Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359264u;
label_359264:
    // 0x359264: 0x0  nop
    ctx->pc = 0x359264u;
    // NOP
}
