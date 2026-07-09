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

// Function: sub_0073DEA0
// Address: 0x73dea0 - 0x73dfc0
void sub_0073DEA0_0x73dea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073DEA0_0x73dea0");
#endif

    switch (ctx->pc) {
        case 0x73dea0u: goto label_73dea0;
        case 0x73dea4u: goto label_73dea4;
        case 0x73dea8u: goto label_73dea8;
        case 0x73deacu: goto label_73deac;
        case 0x73deb0u: goto label_73deb0;
        case 0x73deb4u: goto label_73deb4;
        case 0x73deb8u: goto label_73deb8;
        case 0x73debcu: goto label_73debc;
        case 0x73dec0u: goto label_73dec0;
        case 0x73dec4u: goto label_73dec4;
        case 0x73dec8u: goto label_73dec8;
        case 0x73deccu: goto label_73decc;
        case 0x73ded0u: goto label_73ded0;
        case 0x73ded4u: goto label_73ded4;
        case 0x73ded8u: goto label_73ded8;
        case 0x73dedcu: goto label_73dedc;
        case 0x73dee0u: goto label_73dee0;
        case 0x73dee4u: goto label_73dee4;
        case 0x73dee8u: goto label_73dee8;
        case 0x73deecu: goto label_73deec;
        case 0x73def0u: goto label_73def0;
        case 0x73def4u: goto label_73def4;
        case 0x73def8u: goto label_73def8;
        case 0x73defcu: goto label_73defc;
        case 0x73df00u: goto label_73df00;
        case 0x73df04u: goto label_73df04;
        case 0x73df08u: goto label_73df08;
        case 0x73df0cu: goto label_73df0c;
        case 0x73df10u: goto label_73df10;
        case 0x73df14u: goto label_73df14;
        case 0x73df18u: goto label_73df18;
        case 0x73df1cu: goto label_73df1c;
        case 0x73df20u: goto label_73df20;
        case 0x73df24u: goto label_73df24;
        case 0x73df28u: goto label_73df28;
        case 0x73df2cu: goto label_73df2c;
        case 0x73df30u: goto label_73df30;
        case 0x73df34u: goto label_73df34;
        case 0x73df38u: goto label_73df38;
        case 0x73df3cu: goto label_73df3c;
        case 0x73df40u: goto label_73df40;
        case 0x73df44u: goto label_73df44;
        case 0x73df48u: goto label_73df48;
        case 0x73df4cu: goto label_73df4c;
        case 0x73df50u: goto label_73df50;
        case 0x73df54u: goto label_73df54;
        case 0x73df58u: goto label_73df58;
        case 0x73df5cu: goto label_73df5c;
        case 0x73df60u: goto label_73df60;
        case 0x73df64u: goto label_73df64;
        case 0x73df68u: goto label_73df68;
        case 0x73df6cu: goto label_73df6c;
        case 0x73df70u: goto label_73df70;
        case 0x73df74u: goto label_73df74;
        case 0x73df78u: goto label_73df78;
        case 0x73df7cu: goto label_73df7c;
        case 0x73df80u: goto label_73df80;
        case 0x73df84u: goto label_73df84;
        case 0x73df88u: goto label_73df88;
        case 0x73df8cu: goto label_73df8c;
        case 0x73df90u: goto label_73df90;
        case 0x73df94u: goto label_73df94;
        case 0x73df98u: goto label_73df98;
        case 0x73df9cu: goto label_73df9c;
        case 0x73dfa0u: goto label_73dfa0;
        case 0x73dfa4u: goto label_73dfa4;
        case 0x73dfa8u: goto label_73dfa8;
        case 0x73dfacu: goto label_73dfac;
        case 0x73dfb0u: goto label_73dfb0;
        case 0x73dfb4u: goto label_73dfb4;
        case 0x73dfb8u: goto label_73dfb8;
        case 0x73dfbcu: goto label_73dfbc;
        default: break;
    }

    ctx->pc = 0x73dea0u;

label_73dea0:
    // 0x73dea0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x73dea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_73dea4:
    // 0x73dea4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x73dea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_73dea8:
    // 0x73dea8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x73dea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_73deac:
    // 0x73deac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x73deacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_73deb0:
    // 0x73deb0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x73deb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_73deb4:
    // 0x73deb4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x73deb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_73deb8:
    // 0x73deb8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x73deb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_73debc:
    // 0x73debc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x73debcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_73dec0:
    // 0x73dec0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x73dec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_73dec4:
    // 0x73dec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73dec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_73dec8:
    // 0x73dec8: 0xc1caf66  jal         func_72BD98
label_73decc:
    if (ctx->pc == 0x73DECCu) {
        ctx->pc = 0x73DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DEC8u;
        // 0x73decc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DED0u;
        goto label_73ded0;
    }
    ctx->pc = 0x73DEC8u;
    SET_GPR_U32(ctx, 31, 0x73DED0u);
    ctx->pc = 0x73DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DEC8u;
    // 0x73decc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x73DEC8u, 0x73DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DED0u;
label_73ded0:
    // 0x73ded0: 0xc1c8b34  jal         func_722CD0
label_73ded4:
    if (ctx->pc == 0x73DED4u) {
        ctx->pc = 0x73DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DED0u;
        // 0x73ded4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DED8u;
        goto label_73ded8;
    }
    ctx->pc = 0x73DED0u;
    SET_GPR_U32(ctx, 31, 0x73DED8u);
    ctx->pc = 0x73DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DED0u;
    // 0x73ded4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x73DED0u, 0x73DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DED8u;
label_73ded8:
    // 0x73ded8: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x73ded8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_73dedc:
    // 0x73dedc: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x73dedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
label_73dee0:
    // 0x73dee0: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x73dee0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_73dee4:
    // 0x73dee4: 0xc1caf84  jal         func_72BE10
label_73dee8:
    if (ctx->pc == 0x73DEE8u) {
        ctx->pc = 0x73DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DEE4u;
        // 0x73dee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DEECu;
        goto label_73deec;
    }
    ctx->pc = 0x73DEE4u;
    SET_GPR_U32(ctx, 31, 0x73DEECu);
    ctx->pc = 0x73DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DEE4u;
    // 0x73dee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x73DEE4u, 0x73DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DEECu;
label_73deec:
    // 0x73deec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x73deecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73def0:
    // 0x73def0: 0xc1c8b24  jal         func_722C90
label_73def4:
    if (ctx->pc == 0x73DEF4u) {
        ctx->pc = 0x73DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DEF0u;
        // 0x73def4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DEF8u;
        goto label_73def8;
    }
    ctx->pc = 0x73DEF0u;
    SET_GPR_U32(ctx, 31, 0x73DEF8u);
    ctx->pc = 0x73DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DEF0u;
    // 0x73def4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73DEF0u, 0x73DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DEF8u;
label_73def8:
    // 0x73def8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73def8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73defc:
    // 0x73defc: 0x2e620009  sltiu       $v0, $s3, 0x9
    ctx->pc = 0x73defcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_73df00:
    // 0x73df00: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_73df04:
    if (ctx->pc == 0x73DF04u) {
        ctx->pc = 0x73DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF00u;
        // 0x73df04: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF08u;
        goto label_73df08;
    }
    ctx->pc = 0x73DF00u;
    {
        const bool branch_taken_0x73df00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF00u;
        // 0x73df04: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df00) {
            ctx->pc = 0x73DF60u;
            goto label_73df60;
        }
    }
    ctx->pc = 0x73DF08u;
label_73df08:
    // 0x73df08: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x73df08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_73df0c:
    // 0x73df0c: 0x2442a590  addiu       $v0, $v0, -0x5A70
    ctx->pc = 0x73df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944144));
label_73df10:
    // 0x73df10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73df10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73df14:
    // 0x73df14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73df14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73df18:
    // 0x73df18: 0x800008  jr          $a0
label_73df1c:
    if (ctx->pc == 0x73DF1Cu) {
        ctx->pc = 0x73DF20u;
        goto label_73df20;
    }
    ctx->pc = 0x73DF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73DF20u: goto label_73df20;
            case 0x73DF28u: goto label_73df28;
            case 0x73DF30u: goto label_73df30;
            case 0x73DF38u: goto label_73df38;
            case 0x73DF40u: goto label_73df40;
            case 0x73DF48u: goto label_73df48;
            case 0x73DF50u: goto label_73df50;
            case 0x73DF58u: goto label_73df58;
            case 0x73DF60u: goto label_73df60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DF18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73DF20u;
label_73df20:
    // 0x73df20: 0x10000010  b           . + 4 + (0x10 << 2)
label_73df24:
    if (ctx->pc == 0x73DF24u) {
        ctx->pc = 0x73DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF20u;
        // 0x73df24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF28u;
        goto label_73df28;
    }
    ctx->pc = 0x73DF20u;
    {
        const bool branch_taken_0x73df20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF20u;
        // 0x73df24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df20) {
            ctx->pc = 0x73DF64u;
            goto label_73df64;
        }
    }
    ctx->pc = 0x73DF28u;
label_73df28:
    // 0x73df28: 0x1000000e  b           . + 4 + (0xE << 2)
label_73df2c:
    if (ctx->pc == 0x73DF2Cu) {
        ctx->pc = 0x73DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF28u;
        // 0x73df2c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF30u;
        goto label_73df30;
    }
    ctx->pc = 0x73DF28u;
    {
        const bool branch_taken_0x73df28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF28u;
        // 0x73df2c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df28) {
            ctx->pc = 0x73DF64u;
            goto label_73df64;
        }
    }
    ctx->pc = 0x73DF30u;
label_73df30:
    // 0x73df30: 0x1000000c  b           . + 4 + (0xC << 2)
label_73df34:
    if (ctx->pc == 0x73DF34u) {
        ctx->pc = 0x73DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF30u;
        // 0x73df34: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF38u;
        goto label_73df38;
    }
    ctx->pc = 0x73DF30u;
    {
        const bool branch_taken_0x73df30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF30u;
        // 0x73df34: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df30) {
            ctx->pc = 0x73DF64u;
            goto label_73df64;
        }
    }
    ctx->pc = 0x73DF38u;
label_73df38:
    // 0x73df38: 0x1000000a  b           . + 4 + (0xA << 2)
label_73df3c:
    if (ctx->pc == 0x73DF3Cu) {
        ctx->pc = 0x73DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF38u;
        // 0x73df3c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF40u;
        goto label_73df40;
    }
    ctx->pc = 0x73DF38u;
    {
        const bool branch_taken_0x73df38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF38u;
        // 0x73df3c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df38) {
            ctx->pc = 0x73DF64u;
            goto label_73df64;
        }
    }
    ctx->pc = 0x73DF40u;
label_73df40:
    // 0x73df40: 0x10000008  b           . + 4 + (0x8 << 2)
label_73df44:
    if (ctx->pc == 0x73DF44u) {
        ctx->pc = 0x73DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF40u;
        // 0x73df44: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF48u;
        goto label_73df48;
    }
    ctx->pc = 0x73DF40u;
    {
        const bool branch_taken_0x73df40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF40u;
        // 0x73df44: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df40) {
            ctx->pc = 0x73DF64u;
            goto label_73df64;
        }
    }
    ctx->pc = 0x73DF48u;
label_73df48:
    // 0x73df48: 0x10000006  b           . + 4 + (0x6 << 2)
label_73df4c:
    if (ctx->pc == 0x73DF4Cu) {
        ctx->pc = 0x73DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF48u;
        // 0x73df4c: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF50u;
        goto label_73df50;
    }
    ctx->pc = 0x73DF48u;
    {
        const bool branch_taken_0x73df48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF48u;
        // 0x73df4c: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df48) {
            ctx->pc = 0x73DF64u;
            goto label_73df64;
        }
    }
    ctx->pc = 0x73DF50u;
label_73df50:
    // 0x73df50: 0x10000004  b           . + 4 + (0x4 << 2)
label_73df54:
    if (ctx->pc == 0x73DF54u) {
        ctx->pc = 0x73DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF50u;
        // 0x73df54: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF58u;
        goto label_73df58;
    }
    ctx->pc = 0x73DF50u;
    {
        const bool branch_taken_0x73df50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF50u;
        // 0x73df54: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df50) {
            ctx->pc = 0x73DF64u;
            goto label_73df64;
        }
    }
    ctx->pc = 0x73DF58u;
label_73df58:
    // 0x73df58: 0x10000002  b           . + 4 + (0x2 << 2)
label_73df5c:
    if (ctx->pc == 0x73DF5Cu) {
        ctx->pc = 0x73DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF58u;
        // 0x73df5c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF60u;
        goto label_73df60;
    }
    ctx->pc = 0x73DF58u;
    {
        const bool branch_taken_0x73df58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF58u;
        // 0x73df5c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73df58) {
            ctx->pc = 0x73DF64u;
            goto label_73df64;
        }
    }
    ctx->pc = 0x73DF60u;
label_73df60:
    // 0x73df60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73df60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73df64:
    // 0x73df64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73df64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73df68:
    // 0x73df68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73df68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73df6c:
    // 0x73df6c: 0xc1e84ae  jal         func_7A12B8
label_73df70:
    if (ctx->pc == 0x73DF70u) {
        ctx->pc = 0x73DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF6Cu;
        // 0x73df70: 0x24060085  addiu       $a2, $zero, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF74u;
        goto label_73df74;
    }
    ctx->pc = 0x73DF6Cu;
    SET_GPR_U32(ctx, 31, 0x73DF74u);
    ctx->pc = 0x73DF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DF6Cu;
    // 0x73df70: 0x24060085  addiu       $a2, $zero, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73DF6Cu, 0x73DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DF74u;
label_73df74:
    // 0x73df74: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73df74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73df78:
    // 0x73df78: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73df78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73df7c:
    // 0x73df7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x73df7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73df80:
    // 0x73df80: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x73df80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73df84:
    // 0x73df84: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x73df84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73df88:
    // 0x73df88: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x73df88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73df8c:
    // 0x73df8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73df8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73df90:
    // 0x73df90: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x73df90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_73df94:
    // 0x73df94: 0x60f809  jalr        $v1
label_73df98:
    if (ctx->pc == 0x73DF98u) {
        ctx->pc = 0x73DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF94u;
        // 0x73df98: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DF9Cu;
        goto label_73df9c;
    }
    ctx->pc = 0x73DF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73DF9Cu);
        ctx->pc = 0x73DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DF94u;
        // 0x73df98: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DF94u, 0x73DF9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73DF9Cu;
label_73df9c:
    // 0x73df9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x73df9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_73dfa0:
    // 0x73dfa0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x73dfa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_73dfa4:
    // 0x73dfa4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x73dfa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_73dfa8:
    // 0x73dfa8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x73dfa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_73dfac:
    // 0x73dfac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x73dfacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_73dfb0:
    // 0x73dfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73dfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_73dfb4:
    // 0x73dfb4: 0x3e00008  jr          $ra
label_73dfb8:
    if (ctx->pc == 0x73DFB8u) {
        ctx->pc = 0x73DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFB4u;
        // 0x73dfb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DFBCu;
        goto label_73dfbc;
    }
    ctx->pc = 0x73DFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFB4u;
        // 0x73dfb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73DFBCu;
label_73dfbc:
    // 0x73dfbc: 0x0  nop
    ctx->pc = 0x73dfbcu;
    // NOP
}
