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

// Function: sub_006800E8
// Address: 0x6800e8 - 0x680178
void sub_006800E8_0x6800e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006800E8_0x6800e8");
#endif

    switch (ctx->pc) {
        case 0x680104u: goto label_680104;
        case 0x680134u: goto label_680134;
        case 0x680148u: goto label_680148;
        case 0x680160u: goto label_680160;
        default: break;
    }

    ctx->pc = 0x6800e8u;

    // 0x6800e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6800e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6800ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6800ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6800f0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6800f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x6800f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6800F4u;
    {
        const bool branch_taken_0x6800f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6800F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6800F4u;
        // 0x6800f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6800f4) {
            ctx->pc = 0x68010Cu;
            goto label_68010c;
        }
    }
    ctx->pc = 0x6800FCu;
    // 0x6800fc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6800FCu;
    SET_GPR_U32(ctx, 31, 0x680104u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6800FCu, 0x680104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680104u;
label_680104:
    // 0x680104: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x680104u;
    {
        const bool branch_taken_0x680104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x680108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680104u;
        // 0x680108: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x680104) {
            ctx->pc = 0x680114u;
            goto label_680114;
        }
    }
    ctx->pc = 0x68010Cu;
label_68010c:
    // 0x68010c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x68010cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680110: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x680110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_680114:
    // 0x680114: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x680114u;
    {
        const bool branch_taken_0x680114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680114u;
        // 0x680118: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680114) {
            ctx->pc = 0x68016Cu;
            goto label_68016c;
        }
    }
    ctx->pc = 0x68011Cu;
    // 0x68011c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x68011cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x680120: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x680120u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x680124: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x680124u;
    {
        const bool branch_taken_0x680124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x680124) {
            ctx->pc = 0x68016Cu;
            goto label_68016c;
        }
    }
    ctx->pc = 0x68012Cu;
    // 0x68012c: 0xc1a0070  jal         func_6801C0
    ctx->pc = 0x68012Cu;
    SET_GPR_U32(ctx, 31, 0x680134u);
    ctx->pc = 0x6801C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801C0u, 0x68012Cu, 0x680134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680134u;
label_680134:
    // 0x680134: 0x9382a632  lbu         $v0, -0x59CE($gp)
    ctx->pc = 0x680134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944306)));
    // 0x680138: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x680138u;
    {
        const bool branch_taken_0x680138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680138u;
        // 0x68013c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680138) {
            ctx->pc = 0x680164u;
            goto label_680164;
        }
    }
    ctx->pc = 0x680140u;
    // 0x680140: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x680140u;
    SET_GPR_U32(ctx, 31, 0x680148u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x680140u, 0x680148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680148u;
label_680148:
    // 0x680148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x680148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68014c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x68014cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x680150: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x680150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x680154: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x680154u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680158: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x680158u;
    SET_GPR_U32(ctx, 31, 0x680160u);
    ctx->pc = 0x68015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680158u;
    // 0x68015c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x680158u, 0x680160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680160u;
label_680160:
    // 0x680160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x680160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_680164:
    // 0x680164: 0xa382a632  sb          $v0, -0x59CE($gp)
    ctx->pc = 0x680164u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944306), (uint8_t)GPR_U32(ctx, 2));
    // 0x680168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68016c:
    // 0x68016c: 0x3e00008  jr          $ra
    ctx->pc = 0x68016Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68016Cu;
        // 0x680170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68016Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680174u;
    // 0x680174: 0x0  nop
    ctx->pc = 0x680174u;
    // NOP
}
