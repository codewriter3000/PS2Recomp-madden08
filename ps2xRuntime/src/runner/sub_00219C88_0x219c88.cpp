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

// Function: sub_00219C88
// Address: 0x219c88 - 0x219d28
void sub_00219C88_0x219c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219C88_0x219c88");
#endif

    switch (ctx->pc) {
        case 0x219c98u: goto label_219c98;
        case 0x219ca8u: goto label_219ca8;
        case 0x219cb8u: goto label_219cb8;
        case 0x219cc8u: goto label_219cc8;
        case 0x219cd8u: goto label_219cd8;
        case 0x219ce8u: goto label_219ce8;
        case 0x219cf8u: goto label_219cf8;
        case 0x219d08u: goto label_219d08;
        case 0x219d18u: goto label_219d18;
        default: break;
    }

    ctx->pc = 0x219c88u;

    // 0x219c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219c90: 0xc18dde2  jal         func_637788
    ctx->pc = 0x219C90u;
    SET_GPR_U32(ctx, 31, 0x219C98u);
    ctx->pc = 0x637788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637788u, 0x219C90u, 0x219C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C98u;
label_219c98:
    // 0x219c98: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x219C98u;
    {
        const bool branch_taken_0x219c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219C98u;
        // 0x219c9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219c98) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219CA0u;
    // 0x219ca0: 0xc18e658  jal         func_639960
    ctx->pc = 0x219CA0u;
    SET_GPR_U32(ctx, 31, 0x219CA8u);
    ctx->pc = 0x639960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639960u, 0x219CA0u, 0x219CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CA8u;
label_219ca8:
    // 0x219ca8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x219CA8u;
    {
        const bool branch_taken_0x219ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219CA8u;
        // 0x219cac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219ca8) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219CB0u;
    // 0x219cb0: 0xc18fdc6  jal         func_63F718
    ctx->pc = 0x219CB0u;
    SET_GPR_U32(ctx, 31, 0x219CB8u);
    ctx->pc = 0x219CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CB0u;
    // 0x219cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F718u, 0x219CB0u, 0x219CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CB8u;
label_219cb8:
    // 0x219cb8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x219CB8u;
    {
        const bool branch_taken_0x219cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219CB8u;
        // 0x219cbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219cb8) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219CC0u;
    // 0x219cc0: 0xc18edfc  jal         func_63B7F0
    ctx->pc = 0x219CC0u;
    SET_GPR_U32(ctx, 31, 0x219CC8u);
    ctx->pc = 0x219CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CC0u;
    // 0x219cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B7F0u, 0x219CC0u, 0x219CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CC8u;
label_219cc8:
    // 0x219cc8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x219CC8u;
    {
        const bool branch_taken_0x219cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219CC8u;
        // 0x219ccc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219cc8) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219CD0u;
    // 0x219cd0: 0xc18dfc2  jal         func_637F08
    ctx->pc = 0x219CD0u;
    SET_GPR_U32(ctx, 31, 0x219CD8u);
    ctx->pc = 0x637F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637F08u, 0x219CD0u, 0x219CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CD8u;
label_219cd8:
    // 0x219cd8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x219CD8u;
    {
        const bool branch_taken_0x219cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219CD8u;
        // 0x219cdc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219cd8) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219CE0u;
    // 0x219ce0: 0xc082db0  jal         func_20B6C0
    ctx->pc = 0x219CE0u;
    SET_GPR_U32(ctx, 31, 0x219CE8u);
    ctx->pc = 0x20B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B6C0u, 0x219CE0u, 0x219CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CE8u;
label_219ce8:
    // 0x219ce8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x219CE8u;
    {
        const bool branch_taken_0x219ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219CE8u;
        // 0x219cec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219ce8) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219CF0u;
    // 0x219cf0: 0xc191056  jal         func_644158
    ctx->pc = 0x219CF0u;
    SET_GPR_U32(ctx, 31, 0x219CF8u);
    ctx->pc = 0x644158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644158u, 0x219CF0u, 0x219CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CF8u;
label_219cf8:
    // 0x219cf8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x219CF8u;
    {
        const bool branch_taken_0x219cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219CF8u;
        // 0x219cfc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219cf8) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219D00u;
    // 0x219d00: 0xc198df8  jal         func_6637E0
    ctx->pc = 0x219D00u;
    SET_GPR_U32(ctx, 31, 0x219D08u);
    ctx->pc = 0x219D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219D00u;
    // 0x219d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6637E0u, 0x219D00u, 0x219D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D08u;
label_219d08:
    // 0x219d08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x219D08u;
    {
        const bool branch_taken_0x219d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219D08u;
        // 0x219d0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219d08) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219D10u;
    // 0x219d10: 0xc06f026  jal         func_1BC098
    ctx->pc = 0x219D10u;
    SET_GPR_U32(ctx, 31, 0x219D18u);
    ctx->pc = 0x1BC098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC098u, 0x219D10u, 0x219D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D18u;
label_219d18:
    // 0x219d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_219d1c:
    // 0x219d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x219D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219D1Cu;
        // 0x219d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219D24u;
    // 0x219d24: 0x0  nop
    ctx->pc = 0x219d24u;
    // NOP
}
