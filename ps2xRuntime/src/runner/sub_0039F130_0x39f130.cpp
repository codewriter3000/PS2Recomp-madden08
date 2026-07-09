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

// Function: sub_0039F130
// Address: 0x39f130 - 0x39f270
void sub_0039F130_0x39f130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039F130_0x39f130");
#endif

    switch (ctx->pc) {
        case 0x39f130u: goto label_39f130;
        case 0x39f134u: goto label_39f134;
        case 0x39f138u: goto label_39f138;
        case 0x39f13cu: goto label_39f13c;
        case 0x39f140u: goto label_39f140;
        case 0x39f144u: goto label_39f144;
        case 0x39f148u: goto label_39f148;
        case 0x39f14cu: goto label_39f14c;
        case 0x39f150u: goto label_39f150;
        case 0x39f154u: goto label_39f154;
        case 0x39f158u: goto label_39f158;
        case 0x39f15cu: goto label_39f15c;
        case 0x39f160u: goto label_39f160;
        case 0x39f164u: goto label_39f164;
        case 0x39f168u: goto label_39f168;
        case 0x39f16cu: goto label_39f16c;
        case 0x39f170u: goto label_39f170;
        case 0x39f174u: goto label_39f174;
        case 0x39f178u: goto label_39f178;
        case 0x39f17cu: goto label_39f17c;
        case 0x39f180u: goto label_39f180;
        case 0x39f184u: goto label_39f184;
        case 0x39f188u: goto label_39f188;
        case 0x39f18cu: goto label_39f18c;
        case 0x39f190u: goto label_39f190;
        case 0x39f194u: goto label_39f194;
        case 0x39f198u: goto label_39f198;
        case 0x39f19cu: goto label_39f19c;
        case 0x39f1a0u: goto label_39f1a0;
        case 0x39f1a4u: goto label_39f1a4;
        case 0x39f1a8u: goto label_39f1a8;
        case 0x39f1acu: goto label_39f1ac;
        case 0x39f1b0u: goto label_39f1b0;
        case 0x39f1b4u: goto label_39f1b4;
        case 0x39f1b8u: goto label_39f1b8;
        case 0x39f1bcu: goto label_39f1bc;
        case 0x39f1c0u: goto label_39f1c0;
        case 0x39f1c4u: goto label_39f1c4;
        case 0x39f1c8u: goto label_39f1c8;
        case 0x39f1ccu: goto label_39f1cc;
        case 0x39f1d0u: goto label_39f1d0;
        case 0x39f1d4u: goto label_39f1d4;
        case 0x39f1d8u: goto label_39f1d8;
        case 0x39f1dcu: goto label_39f1dc;
        case 0x39f1e0u: goto label_39f1e0;
        case 0x39f1e4u: goto label_39f1e4;
        case 0x39f1e8u: goto label_39f1e8;
        case 0x39f1ecu: goto label_39f1ec;
        case 0x39f1f0u: goto label_39f1f0;
        case 0x39f1f4u: goto label_39f1f4;
        case 0x39f1f8u: goto label_39f1f8;
        case 0x39f1fcu: goto label_39f1fc;
        case 0x39f200u: goto label_39f200;
        case 0x39f204u: goto label_39f204;
        case 0x39f208u: goto label_39f208;
        case 0x39f20cu: goto label_39f20c;
        case 0x39f210u: goto label_39f210;
        case 0x39f214u: goto label_39f214;
        case 0x39f218u: goto label_39f218;
        case 0x39f21cu: goto label_39f21c;
        case 0x39f220u: goto label_39f220;
        case 0x39f224u: goto label_39f224;
        case 0x39f228u: goto label_39f228;
        case 0x39f22cu: goto label_39f22c;
        case 0x39f230u: goto label_39f230;
        case 0x39f234u: goto label_39f234;
        case 0x39f238u: goto label_39f238;
        case 0x39f23cu: goto label_39f23c;
        case 0x39f240u: goto label_39f240;
        case 0x39f244u: goto label_39f244;
        case 0x39f248u: goto label_39f248;
        case 0x39f24cu: goto label_39f24c;
        case 0x39f250u: goto label_39f250;
        case 0x39f254u: goto label_39f254;
        case 0x39f258u: goto label_39f258;
        case 0x39f25cu: goto label_39f25c;
        case 0x39f260u: goto label_39f260;
        case 0x39f264u: goto label_39f264;
        case 0x39f268u: goto label_39f268;
        case 0x39f26cu: goto label_39f26c;
        default: break;
    }

    ctx->pc = 0x39f130u;

label_39f130:
    // 0x39f130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39f134:
    // 0x39f134: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39f134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39f138:
    // 0x39f138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39f138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39f13c:
    // 0x39f13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39f13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39f140:
    // 0x39f140: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f144:
    // 0x39f144: 0xc0e3d18  jal         func_38F460
label_39f148:
    if (ctx->pc == 0x39F148u) {
        ctx->pc = 0x39F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F144u;
        // 0x39f148: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F14Cu;
        goto label_39f14c;
    }
    ctx->pc = 0x39F144u;
    SET_GPR_U32(ctx, 31, 0x39F14Cu);
    ctx->pc = 0x39F148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F144u;
    // 0x39f148: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39F144u, 0x39F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F14Cu;
label_39f14c:
    // 0x39f14c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x39f14cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39f150:
    // 0x39f150: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39f154:
    if (ctx->pc == 0x39F154u) {
        ctx->pc = 0x39F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F150u;
        // 0x39f154: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F158u;
        goto label_39f158;
    }
    ctx->pc = 0x39F150u;
    {
        const bool branch_taken_0x39f150 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F150u;
        // 0x39f154: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f150) {
            ctx->pc = 0x39F16Cu;
            goto label_39f16c;
        }
    }
    ctx->pc = 0x39F158u;
label_39f158:
    // 0x39f158: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39f158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39f15c:
    // 0x39f15c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39f15cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39f160:
    // 0x39f160: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39f160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39f164:
    // 0x39f164: 0x60f809  jalr        $v1
label_39f168:
    if (ctx->pc == 0x39F168u) {
        ctx->pc = 0x39F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F164u;
        // 0x39f168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F16Cu;
        goto label_39f16c;
    }
    ctx->pc = 0x39F164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39F16Cu);
        ctx->pc = 0x39F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F164u;
        // 0x39f168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F164u, 0x39F16Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F16Cu;
label_39f16c:
    // 0x39f16c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x39f16cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_39f170:
    // 0x39f170: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39f170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f174:
    // 0x39f174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f178:
    // 0x39f178: 0x3e00008  jr          $ra
label_39f17c:
    if (ctx->pc == 0x39F17Cu) {
        ctx->pc = 0x39F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F178u;
        // 0x39f17c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F180u;
        goto label_39f180;
    }
    ctx->pc = 0x39F178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F178u;
        // 0x39f17c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F180u;
label_39f180:
    // 0x39f180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f184:
    // 0x39f184: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39f184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39f188:
    // 0x39f188: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39f188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39f18c:
    // 0x39f18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39f18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39f190:
    // 0x39f190: 0xaf823c28  sw          $v0, 0x3C28($gp)
    ctx->pc = 0x39f190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15400), GPR_U32(ctx, 2));
label_39f194:
    // 0x39f194: 0xc0e9538  jal         func_3A54E0
label_39f198:
    if (ctx->pc == 0x39F198u) {
        ctx->pc = 0x39F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F194u;
        // 0x39f198: 0x24a54a28  addiu       $a1, $a1, 0x4A28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F19Cu;
        goto label_39f19c;
    }
    ctx->pc = 0x39F194u;
    SET_GPR_U32(ctx, 31, 0x39F19Cu);
    ctx->pc = 0x39F198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F194u;
    // 0x39f198: 0x24a54a28  addiu       $a1, $a1, 0x4A28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39F194u, 0x39F19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F19Cu;
label_39f19c:
    // 0x39f19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f1a0:
    // 0x39f1a0: 0x3e00008  jr          $ra
label_39f1a4:
    if (ctx->pc == 0x39F1A4u) {
        ctx->pc = 0x39F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1A0u;
        // 0x39f1a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F1A8u;
        goto label_39f1a8;
    }
    ctx->pc = 0x39F1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1A0u;
        // 0x39f1a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F1A8u;
label_39f1a8:
    // 0x39f1a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39f1ac:
    // 0x39f1ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f1b0:
    // 0x39f1b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39f1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39f1b4:
    // 0x39f1b4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39f1b8:
    if (ctx->pc == 0x39F1B8u) {
        ctx->pc = 0x39F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1B4u;
        // 0x39f1b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F1BCu;
        goto label_39f1bc;
    }
    ctx->pc = 0x39F1B4u;
    {
        const bool branch_taken_0x39f1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1B4u;
        // 0x39f1b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f1b4) {
            ctx->pc = 0x39F1F8u;
            goto label_39f1f8;
        }
    }
    ctx->pc = 0x39F1BCu;
label_39f1bc:
    // 0x39f1bc: 0xc117170  jal         func_45C5C0
label_39f1c0:
    if (ctx->pc == 0x39F1C0u) {
        ctx->pc = 0x39F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1BCu;
        // 0x39f1c0: 0x8f903c28  lw          $s0, 0x3C28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F1C4u;
        goto label_39f1c4;
    }
    ctx->pc = 0x39F1BCu;
    SET_GPR_U32(ctx, 31, 0x39F1C4u);
    ctx->pc = 0x39F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1BCu;
    // 0x39f1c0: 0x8f903c28  lw          $s0, 0x3C28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39F1BCu, 0x39F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1C4u;
label_39f1c4:
    // 0x39f1c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39f1c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f1c8:
    // 0x39f1c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39f1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f1cc:
    // 0x39f1cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39f1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f1d0:
    // 0x39f1d0: 0xc115ce6  jal         func_457398
label_39f1d4:
    if (ctx->pc == 0x39F1D4u) {
        ctx->pc = 0x39F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1D0u;
        // 0x39f1d4: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F1D8u;
        goto label_39f1d8;
    }
    ctx->pc = 0x39F1D0u;
    SET_GPR_U32(ctx, 31, 0x39F1D8u);
    ctx->pc = 0x39F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1D0u;
    // 0x39f1d4: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39F1D0u, 0x39F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1D8u;
label_39f1d8:
    // 0x39f1d8: 0xc0e2ae6  jal         func_38AB98
label_39f1dc:
    if (ctx->pc == 0x39F1DCu) {
        ctx->pc = 0x39F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1D8u;
        // 0x39f1dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F1E0u;
        goto label_39f1e0;
    }
    ctx->pc = 0x39F1D8u;
    SET_GPR_U32(ctx, 31, 0x39F1E0u);
    ctx->pc = 0x39F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1D8u;
    // 0x39f1dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AB98u, 0x39F1D8u, 0x39F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1E0u;
label_39f1e0:
    // 0x39f1e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39f1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f1e4:
    // 0x39f1e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f1e8:
    // 0x39f1e8: 0xc0e3d10  jal         func_38F440
label_39f1ec:
    if (ctx->pc == 0x39F1ECu) {
        ctx->pc = 0x39F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1E8u;
        // 0x39f1ec: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F1F0u;
        goto label_39f1f0;
    }
    ctx->pc = 0x39F1E8u;
    SET_GPR_U32(ctx, 31, 0x39F1F0u);
    ctx->pc = 0x39F1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1E8u;
    // 0x39f1ec: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39F1E8u, 0x39F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1F0u;
label_39f1f0:
    // 0x39f1f0: 0xc0e2aa4  jal         func_38AA90
label_39f1f4:
    if (ctx->pc == 0x39F1F4u) {
        ctx->pc = 0x39F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1F0u;
        // 0x39f1f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F1F8u;
        goto label_39f1f8;
    }
    ctx->pc = 0x39F1F0u;
    SET_GPR_U32(ctx, 31, 0x39F1F8u);
    ctx->pc = 0x39F1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1F0u;
    // 0x39f1f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38AA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AA90u, 0x39F1F0u, 0x39F1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1F8u;
label_39f1f8:
    // 0x39f1f8: 0xc0e94f0  jal         func_3A53C0
label_39f1fc:
    if (ctx->pc == 0x39F1FCu) {
        ctx->pc = 0x39F200u;
        goto label_39f200;
    }
    ctx->pc = 0x39F1F8u;
    SET_GPR_U32(ctx, 31, 0x39F200u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F1F8u, 0x39F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F200u;
label_39f200:
    // 0x39f200: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39f200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f204:
    // 0x39f204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f208:
    // 0x39f208: 0x3e00008  jr          $ra
label_39f20c:
    if (ctx->pc == 0x39F20Cu) {
        ctx->pc = 0x39F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F208u;
        // 0x39f20c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F210u;
        goto label_39f210;
    }
    ctx->pc = 0x39F208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F208u;
        // 0x39f20c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F210u;
label_39f210:
    // 0x39f210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f214:
    // 0x39f214: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f218:
    // 0x39f218: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39f21c:
    if (ctx->pc == 0x39F21Cu) {
        ctx->pc = 0x39F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F218u;
        // 0x39f21c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F220u;
        goto label_39f220;
    }
    ctx->pc = 0x39F218u;
    {
        const bool branch_taken_0x39f218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F218u;
        // 0x39f21c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f218) {
            ctx->pc = 0x39F228u;
            goto label_39f228;
        }
    }
    ctx->pc = 0x39F220u;
label_39f220:
    // 0x39f220: 0xc0e7c4c  jal         func_39F130
label_39f224:
    if (ctx->pc == 0x39F224u) {
        ctx->pc = 0x39F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F220u;
        // 0x39f224: 0x8f843c28  lw          $a0, 0x3C28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F228u;
        goto label_39f228;
    }
    ctx->pc = 0x39F220u;
    SET_GPR_U32(ctx, 31, 0x39F228u);
    ctx->pc = 0x39F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F220u;
    // 0x39f224: 0x8f843c28  lw          $a0, 0x3C28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39F130u;
    goto label_39f130;
    ctx->pc = 0x39F228u;
label_39f228:
    // 0x39f228: 0xc0e94f0  jal         func_3A53C0
label_39f22c:
    if (ctx->pc == 0x39F22Cu) {
        ctx->pc = 0x39F230u;
        goto label_39f230;
    }
    ctx->pc = 0x39F228u;
    SET_GPR_U32(ctx, 31, 0x39F230u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F228u, 0x39F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F230u;
label_39f230:
    // 0x39f230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f234:
    // 0x39f234: 0x3e00008  jr          $ra
label_39f238:
    if (ctx->pc == 0x39F238u) {
        ctx->pc = 0x39F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F234u;
        // 0x39f238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F23Cu;
        goto label_39f23c;
    }
    ctx->pc = 0x39F234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F234u;
        // 0x39f238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F23Cu;
label_39f23c:
    // 0x39f23c: 0x0  nop
    ctx->pc = 0x39f23cu;
    // NOP
label_39f240:
    // 0x39f240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f244:
    // 0x39f244: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f248:
    // 0x39f248: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39f24c:
    if (ctx->pc == 0x39F24Cu) {
        ctx->pc = 0x39F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F248u;
        // 0x39f24c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F250u;
        goto label_39f250;
    }
    ctx->pc = 0x39F248u;
    {
        const bool branch_taken_0x39f248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F248u;
        // 0x39f24c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f248) {
            ctx->pc = 0x39F25Cu;
            goto label_39f25c;
        }
    }
    ctx->pc = 0x39F250u;
label_39f250:
    // 0x39f250: 0x8f823c28  lw          $v0, 0x3C28($gp)
    ctx->pc = 0x39f250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15400)));
label_39f254:
    // 0x39f254: 0xc0e2aa4  jal         func_38AA90
label_39f258:
    if (ctx->pc == 0x39F258u) {
        ctx->pc = 0x39F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F254u;
        // 0x39f258: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F25Cu;
        goto label_39f25c;
    }
    ctx->pc = 0x39F254u;
    SET_GPR_U32(ctx, 31, 0x39F25Cu);
    ctx->pc = 0x39F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F254u;
    // 0x39f258: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38AA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AA90u, 0x39F254u, 0x39F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F25Cu;
label_39f25c:
    // 0x39f25c: 0xc0e94f0  jal         func_3A53C0
label_39f260:
    if (ctx->pc == 0x39F260u) {
        ctx->pc = 0x39F264u;
        goto label_39f264;
    }
    ctx->pc = 0x39F25Cu;
    SET_GPR_U32(ctx, 31, 0x39F264u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F25Cu, 0x39F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F264u;
label_39f264:
    // 0x39f264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f268:
    // 0x39f268: 0x3e00008  jr          $ra
label_39f26c:
    if (ctx->pc == 0x39F26Cu) {
        ctx->pc = 0x39F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F268u;
        // 0x39f26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F270u;
        goto label_fallthrough_0x39f268;
    }
    ctx->pc = 0x39F268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F268u;
        // 0x39f26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39f268:
    ctx->pc = 0x39F270u;
}
