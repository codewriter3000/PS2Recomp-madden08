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

// Function: sub_0069DDF8
// Address: 0x69ddf8 - 0x69df00
void sub_0069DDF8_0x69ddf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069DDF8_0x69ddf8");
#endif

    switch (ctx->pc) {
        case 0x69de54u: goto label_69de54;
        case 0x69de78u: goto label_69de78;
        case 0x69de80u: goto label_69de80;
        case 0x69de9cu: goto label_69de9c;
        case 0x69deb8u: goto label_69deb8;
        case 0x69ded4u: goto label_69ded4;
        default: break;
    }

    ctx->pc = 0x69ddf8u;

    // 0x69ddf8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69ddfc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69ddfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69de00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69de00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69de04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69de04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69de08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x69de08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69de0c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x69de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69de10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69de10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69de14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x69de14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69de18: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x69de18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x69de1c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x69DE1Cu;
    {
        const bool branch_taken_0x69de1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DE1Cu;
        // 0x69de20: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69de1c) {
            ctx->pc = 0x69DEDCu;
            goto label_69dedc;
        }
    }
    ctx->pc = 0x69DE24u;
    // 0x69de24: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69de24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69de28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69de28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69de2c: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x69de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x69de30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69de30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69de34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69de34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69de38: 0x800008  jr          $a0
    ctx->pc = 0x69DE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69DE40u: goto label_69de40;
            case 0x69DE64u: goto label_69de64;
            case 0x69DE88u: goto label_69de88;
            case 0x69DEA4u: goto label_69dea4;
            case 0x69DEC0u: goto label_69dec0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DE38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69DE40u;
label_69de40:
    // 0x69de40: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x69de40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x69de44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69de44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69de48: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x69de48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x69de4c: 0xc1b091c  jal         func_6C2470
    ctx->pc = 0x69DE4Cu;
    SET_GPR_U32(ctx, 31, 0x69DE54u);
    ctx->pc = 0x69DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DE4Cu;
    // 0x69de50: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2470u, 0x69DE4Cu, 0x69DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DE54u;
label_69de54:
    // 0x69de54: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x69de54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x69de58: 0x9063b610  lbu         $v1, -0x49F0($v1)
    ctx->pc = 0x69de58u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B610u));
    // 0x69de5c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x69DE5Cu;
    {
        const bool branch_taken_0x69de5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DE5Cu;
        // 0x69de60: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69de5c) {
            ctx->pc = 0x69DEE4u;
            goto label_69dee4;
        }
    }
    ctx->pc = 0x69DE64u;
label_69de64:
    // 0x69de64: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x69de64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x69de68: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x69de68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69de6c: 0x34840002  ori         $a0, $a0, 0x2
    ctx->pc = 0x69de6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x69de70: 0xc1b091c  jal         func_6C2470
    ctx->pc = 0x69DE70u;
    SET_GPR_U32(ctx, 31, 0x69DE78u);
    ctx->pc = 0x69DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DE70u;
    // 0x69de74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2470u, 0x69DE70u, 0x69DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DE78u;
label_69de78:
    // 0x69de78: 0xc08ee2c  jal         func_23B8B0
    ctx->pc = 0x69DE78u;
    SET_GPR_U32(ctx, 31, 0x69DE80u);
    ctx->pc = 0x69DE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DE78u;
    // 0x69de7c: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8B0u, 0x69DE78u, 0x69DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DE80u;
label_69de80:
    // 0x69de80: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x69DE80u;
    {
        const bool branch_taken_0x69de80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DE80u;
        // 0x69de84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69de80) {
            ctx->pc = 0x69DEE8u;
            goto label_69dee8;
        }
    }
    ctx->pc = 0x69DE88u;
label_69de88:
    // 0x69de88: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x69de88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x69de8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69de8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69de90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x69de90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69de94: 0xc1b091c  jal         func_6C2470
    ctx->pc = 0x69DE94u;
    SET_GPR_U32(ctx, 31, 0x69DE9Cu);
    ctx->pc = 0x69DE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DE94u;
    // 0x69de98: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2470u, 0x69DE94u, 0x69DE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DE9Cu;
label_69de9c:
    // 0x69de9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x69DE9Cu;
    {
        const bool branch_taken_0x69de9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DE9Cu;
        // 0x69dea0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69de9c) {
            ctx->pc = 0x69DEE8u;
            goto label_69dee8;
        }
    }
    ctx->pc = 0x69DEA4u;
label_69dea4:
    // 0x69dea4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x69dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x69dea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69dea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69deac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x69deacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69deb0: 0xc1b091c  jal         func_6C2470
    ctx->pc = 0x69DEB0u;
    SET_GPR_U32(ctx, 31, 0x69DEB8u);
    ctx->pc = 0x69DEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DEB0u;
    // 0x69deb4: 0x34840009  ori         $a0, $a0, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2470u, 0x69DEB0u, 0x69DEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DEB8u;
label_69deb8:
    // 0x69deb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69DEB8u;
    {
        const bool branch_taken_0x69deb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DEB8u;
        // 0x69debc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69deb8) {
            ctx->pc = 0x69DEE8u;
            goto label_69dee8;
        }
    }
    ctx->pc = 0x69DEC0u;
label_69dec0:
    // 0x69dec0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x69dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x69dec4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69dec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dec8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x69dec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69decc: 0xc1b091c  jal         func_6C2470
    ctx->pc = 0x69DECCu;
    SET_GPR_U32(ctx, 31, 0x69DED4u);
    ctx->pc = 0x69DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DECCu;
    // 0x69ded0: 0x34840010  ori         $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2470u, 0x69DECCu, 0x69DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DED4u;
label_69ded4:
    // 0x69ded4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69DED4u;
    {
        const bool branch_taken_0x69ded4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DED4u;
        // 0x69ded8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ded4) {
            ctx->pc = 0x69DEE8u;
            goto label_69dee8;
        }
    }
    ctx->pc = 0x69DEDCu;
label_69dedc:
    // 0x69dedc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69DEDCu;
    {
        const bool branch_taken_0x69dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DEDCu;
        // 0x69dee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dedc) {
            ctx->pc = 0x69DEE8u;
            goto label_69dee8;
        }
    }
    ctx->pc = 0x69DEE4u;
label_69dee4:
    // 0x69dee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69dee8:
    // 0x69dee8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69dee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69deec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x69deecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69def0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69def0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69def4: 0x3e00008  jr          $ra
    ctx->pc = 0x69DEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DEF4u;
        // 0x69def8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69DEFCu;
    // 0x69defc: 0x0  nop
    ctx->pc = 0x69defcu;
    // NOP
}
