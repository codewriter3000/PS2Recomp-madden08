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

// Function: sub_0068DEB0
// Address: 0x68deb0 - 0x68dfb0
void sub_0068DEB0_0x68deb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068DEB0_0x68deb0");
#endif

    ctx->pc = 0x68deb0u;

    // 0x68deb0: 0x2483ffbf  addiu       $v1, $a0, -0x41
    ctx->pc = 0x68deb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967231));
    // 0x68deb4: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x68deb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x68deb8: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x68DEB8u;
    {
        const bool branch_taken_0x68deb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DEB8u;
        // 0x68debc: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68deb8) {
            ctx->pc = 0x68DF9Cu;
            goto label_68df9c;
        }
    }
    ctx->pc = 0x68DEC0u;
    // 0x68dec0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68dec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68dec4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68dec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68dec8: 0x2442d0b0  addiu       $v0, $v0, -0x2F50
    ctx->pc = 0x68dec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955184));
    // 0x68decc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68deccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68ded0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68ded0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68ded4: 0x800008  jr          $a0
    ctx->pc = 0x68DED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68DEDCu: goto label_68dedc;
            case 0x68DEE8u: goto label_68dee8;
            case 0x68DEF4u: goto label_68def4;
            case 0x68DF00u: goto label_68df00;
            case 0x68DF0Cu: goto label_68df0c;
            case 0x68DF18u: goto label_68df18;
            case 0x68DF24u: goto label_68df24;
            case 0x68DF30u: goto label_68df30;
            case 0x68DF3Cu: goto label_68df3c;
            case 0x68DF48u: goto label_68df48;
            case 0x68DF54u: goto label_68df54;
            case 0x68DF60u: goto label_68df60;
            case 0x68DF6Cu: goto label_68df6c;
            case 0x68DF78u: goto label_68df78;
            case 0x68DF84u: goto label_68df84;
            case 0x68DF90u: goto label_68df90;
            case 0x68DF9Cu: goto label_68df9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68DED4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68DEDCu;
label_68dedc:
    // 0x68dedc: 0x240301f5  addiu       $v1, $zero, 0x1F5
    ctx->pc = 0x68dedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
    // 0x68dee0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x68DEE0u;
    {
        const bool branch_taken_0x68dee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DEE0u;
        // 0x68dee4: 0x2402028b  addiu       $v0, $zero, 0x28B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 651));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dee0) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DEE8u;
label_68dee8:
    // 0x68dee8: 0x240301af  addiu       $v1, $zero, 0x1AF
    ctx->pc = 0x68dee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 431));
    // 0x68deec: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x68DEECu;
    {
        const bool branch_taken_0x68deec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DEECu;
        // 0x68def0: 0x240203f5  addiu       $v0, $zero, 0x3F5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1013));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68deec) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DEF4u;
label_68def4:
    // 0x68def4: 0x240301b7  addiu       $v1, $zero, 0x1B7
    ctx->pc = 0x68def4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 439));
    // 0x68def8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x68DEF8u;
    {
        const bool branch_taken_0x68def8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DEF8u;
        // 0x68defc: 0x24020133  addiu       $v0, $zero, 0x133 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68def8) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF00u;
label_68df00:
    // 0x68df00: 0x240301b7  addiu       $v1, $zero, 0x1B7
    ctx->pc = 0x68df00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 439));
    // 0x68df04: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x68DF04u;
    {
        const bool branch_taken_0x68df04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF04u;
        // 0x68df08: 0x24020151  addiu       $v0, $zero, 0x151 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df04) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF0Cu;
label_68df0c:
    // 0x68df0c: 0x24030177  addiu       $v1, $zero, 0x177
    ctx->pc = 0x68df0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 375));
    // 0x68df10: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x68DF10u;
    {
        const bool branch_taken_0x68df10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF10u;
        // 0x68df14: 0x2402031c  addiu       $v0, $zero, 0x31C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 796));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df10) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF18u;
label_68df18:
    // 0x68df18: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x68df18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68df1c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x68DF1Cu;
    {
        const bool branch_taken_0x68df1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF1Cu;
        // 0x68df20: 0x240202c1  addiu       $v0, $zero, 0x2C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 705));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df1c) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF24u;
label_68df24:
    // 0x68df24: 0x24030186  addiu       $v1, $zero, 0x186
    ctx->pc = 0x68df24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
    // 0x68df28: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x68DF28u;
    {
        const bool branch_taken_0x68df28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF28u;
        // 0x68df2c: 0x240202e6  addiu       $v0, $zero, 0x2E6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 742));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df28) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF30u;
label_68df30:
    // 0x68df30: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x68df30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68df34: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x68DF34u;
    {
        const bool branch_taken_0x68df34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF34u;
        // 0x68df38: 0x24020248  addiu       $v0, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df34) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF3Cu;
label_68df3c:
    // 0x68df3c: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x68df3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x68df40: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x68DF40u;
    {
        const bool branch_taken_0x68df40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF40u;
        // 0x68df44: 0x24020126  addiu       $v0, $zero, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df40) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF48u;
label_68df48:
    // 0x68df48: 0x240301de  addiu       $v1, $zero, 0x1DE
    ctx->pc = 0x68df48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 478));
    // 0x68df4c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x68DF4Cu;
    {
        const bool branch_taken_0x68df4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF4Cu;
        // 0x68df50: 0x240201e2  addiu       $v0, $zero, 0x1E2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 482));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df4c) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF54u;
label_68df54:
    // 0x68df54: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x68df54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68df58: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x68DF58u;
    {
        const bool branch_taken_0x68df58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF58u;
        // 0x68df5c: 0x2402026f  addiu       $v0, $zero, 0x26F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 623));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df58) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF60u;
label_68df60:
    // 0x68df60: 0x2403009c  addiu       $v1, $zero, 0x9C
    ctx->pc = 0x68df60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x68df64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x68DF64u;
    {
        const bool branch_taken_0x68df64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF64u;
        // 0x68df68: 0x24020365  addiu       $v0, $zero, 0x365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 869));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df64) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF6Cu;
label_68df6c:
    // 0x68df6c: 0x24030099  addiu       $v1, $zero, 0x99
    ctx->pc = 0x68df6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x68df70: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x68DF70u;
    {
        const bool branch_taken_0x68df70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF70u;
        // 0x68df74: 0x24020365  addiu       $v0, $zero, 0x365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 869));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df70) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF78u;
label_68df78:
    // 0x68df78: 0x24030199  addiu       $v1, $zero, 0x199
    ctx->pc = 0x68df78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 409));
    // 0x68df7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x68DF7Cu;
    {
        const bool branch_taken_0x68df7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF7Cu;
        // 0x68df80: 0x240203f5  addiu       $v0, $zero, 0x3F5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1013));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df7c) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF84u;
label_68df84:
    // 0x68df84: 0x24030130  addiu       $v1, $zero, 0x130
    ctx->pc = 0x68df84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x68df88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x68DF88u;
    {
        const bool branch_taken_0x68df88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF88u;
        // 0x68df8c: 0x2402023f  addiu       $v0, $zero, 0x23F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 575));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df88) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF90u;
label_68df90:
    // 0x68df90: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x68df90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68df94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68DF94u;
    {
        const bool branch_taken_0x68df94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DF94u;
        // 0x68df98: 0x24020270  addiu       $v0, $zero, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68df94) {
            ctx->pc = 0x68DFA4u;
            goto label_68dfa4;
        }
    }
    ctx->pc = 0x68DF9Cu;
label_68df9c:
    // 0x68df9c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x68df9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x68dfa0: 0x240201df  addiu       $v0, $zero, 0x1DF
    ctx->pc = 0x68dfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 479));
label_68dfa4:
    // 0x68dfa4: 0x3e00008  jr          $ra
    ctx->pc = 0x68DFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DFA4u;
        // 0x68dfa8: 0x65100a  movz        $v0, $v1, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68DFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68DFACu;
    // 0x68dfac: 0x0  nop
    ctx->pc = 0x68dfacu;
    // NOP
}
