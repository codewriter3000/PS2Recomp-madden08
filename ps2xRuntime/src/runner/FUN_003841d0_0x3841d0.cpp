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

// Function: FUN_003841d0
// Address: 0x3841d0 - 0x384260
void FUN_003841d0_0x3841d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003841d0_0x3841d0");
#endif

    switch (ctx->pc) {
        case 0x3841d0u: goto label_3841d0;
        case 0x3841d4u: goto label_3841d4;
        case 0x3841d8u: goto label_3841d8;
        case 0x3841dcu: goto label_3841dc;
        case 0x3841e0u: goto label_3841e0;
        case 0x3841e4u: goto label_3841e4;
        case 0x3841e8u: goto label_3841e8;
        case 0x3841ecu: goto label_3841ec;
        case 0x3841f0u: goto label_3841f0;
        case 0x3841f4u: goto label_3841f4;
        case 0x3841f8u: goto label_3841f8;
        case 0x3841fcu: goto label_3841fc;
        case 0x384200u: goto label_384200;
        case 0x384204u: goto label_384204;
        case 0x384208u: goto label_384208;
        case 0x38420cu: goto label_38420c;
        case 0x384210u: goto label_384210;
        case 0x384214u: goto label_384214;
        case 0x384218u: goto label_384218;
        case 0x38421cu: goto label_38421c;
        case 0x384220u: goto label_384220;
        case 0x384224u: goto label_384224;
        case 0x384228u: goto label_384228;
        case 0x38422cu: goto label_38422c;
        case 0x384230u: goto label_384230;
        case 0x384234u: goto label_384234;
        case 0x384238u: goto label_384238;
        case 0x38423cu: goto label_38423c;
        case 0x384240u: goto label_384240;
        case 0x384244u: goto label_384244;
        case 0x384248u: goto label_384248;
        case 0x38424cu: goto label_38424c;
        case 0x384250u: goto label_384250;
        case 0x384254u: goto label_384254;
        case 0x384258u: goto label_384258;
        case 0x38425cu: goto label_38425c;
        default: break;
    }

    ctx->pc = 0x3841d0u;

label_3841d0:
    // 0x3841d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3841d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3841d4:
    // 0x3841d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3841d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3841d8:
    // 0x3841d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3841d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3841dc:
    // 0x3841dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3841dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3841e0:
    // 0x3841e0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3841e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3841e4:
    // 0x3841e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3841e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3841e8:
    // 0x3841e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3841e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3841ec:
    // 0x3841ec: 0xc115d5a  jal         func_457568
label_3841f0:
    if (ctx->pc == 0x3841F0u) {
        ctx->pc = 0x3841F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841ECu;
        // 0x3841f0: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3841F4u;
        goto label_3841f4;
    }
    ctx->pc = 0x3841ECu;
    SET_GPR_U32(ctx, 31, 0x3841F4u);
    ctx->pc = 0x3841F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3841ECu;
    // 0x3841f0: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3841ECu, 0x3841F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3841F4u;
label_3841f4:
    // 0x3841f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3841f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3841f8:
    // 0x3841f8: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
label_3841fc:
    if (ctx->pc == 0x3841FCu) {
        ctx->pc = 0x3841FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841F8u;
        // 0x3841fc: 0xae200044  sw          $zero, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384200u;
        goto label_384200;
    }
    ctx->pc = 0x3841F8u;
    {
        const bool branch_taken_0x3841f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3841FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841F8u;
        // 0x3841fc: 0xae200044  sw          $zero, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3841f8) {
            ctx->pc = 0x384234u;
            goto label_384234;
        }
    }
    ctx->pc = 0x384200u;
label_384200:
    // 0x384200: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x384200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_384204:
    // 0x384204: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x384204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_384208:
    // 0x384208: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x384208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38420c:
    // 0x38420c: 0x84640180  lh          $a0, 0x180($v1)
    ctx->pc = 0x38420cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
label_384210:
    // 0x384210: 0x8c620184  lw          $v0, 0x184($v1)
    ctx->pc = 0x384210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
label_384214:
    // 0x384214: 0x40f809  jalr        $v0
label_384218:
    if (ctx->pc == 0x384218u) {
        ctx->pc = 0x384218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384214u;
        // 0x384218: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38421Cu;
        goto label_38421c;
    }
    ctx->pc = 0x384214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38421Cu);
        ctx->pc = 0x384218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384214u;
        // 0x384218: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384214u, 0x38421Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38421Cu;
label_38421c:
    // 0x38421c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38421cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384220:
    // 0x384220: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x384220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_384224:
    // 0x384224: 0xc115d5a  jal         func_457568
label_384228:
    if (ctx->pc == 0x384228u) {
        ctx->pc = 0x384228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384224u;
        // 0x384228: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38422Cu;
        goto label_38422c;
    }
    ctx->pc = 0x384224u;
    SET_GPR_U32(ctx, 31, 0x38422Cu);
    ctx->pc = 0x384228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384224u;
    // 0x384228: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384224u, 0x38422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38422Cu;
label_38422c:
    // 0x38422c: 0x10000007  b           . + 4 + (0x7 << 2)
label_384230:
    if (ctx->pc == 0x384230u) {
        ctx->pc = 0x384230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38422Cu;
        // 0x384230: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384234u;
        goto label_384234;
    }
    ctx->pc = 0x38422Cu;
    {
        const bool branch_taken_0x38422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38422Cu;
        // 0x384230: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38422c) {
            ctx->pc = 0x38424Cu;
            goto label_38424c;
        }
    }
    ctx->pc = 0x384234u;
label_384234:
    // 0x384234: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384238:
    // 0x384238: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384238u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38423c:
    // 0x38423c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_384240:
    // 0x384240: 0x24a50408  addiu       $a1, $a1, 0x408
    ctx->pc = 0x384240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1032));
label_384244:
    // 0x384244: 0xc0e3cea  jal         func_38F3A8
label_384248:
    if (ctx->pc == 0x384248u) {
        ctx->pc = 0x384248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384244u;
        // 0x384248: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38424Cu;
        goto label_38424c;
    }
    ctx->pc = 0x384244u;
    SET_GPR_U32(ctx, 31, 0x38424Cu);
    ctx->pc = 0x384248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384244u;
    // 0x384248: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384244u, 0x38424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38424Cu;
label_38424c:
    // 0x38424c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38424cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384250:
    // 0x384250: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x384250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384254:
    // 0x384254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384258:
    // 0x384258: 0x3e00008  jr          $ra
label_38425c:
    if (ctx->pc == 0x38425Cu) {
        ctx->pc = 0x38425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384258u;
        // 0x38425c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384260u;
        goto label_fallthrough_0x384258;
    }
    ctx->pc = 0x384258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384258u;
        // 0x38425c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x384258:
    ctx->pc = 0x384260u;
}
