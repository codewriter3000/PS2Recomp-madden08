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

// Function: sub_007DD160
// Address: 0x7dd160 - 0x7dd210
void sub_007DD160_0x7dd160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD160_0x7dd160");
#endif

    switch (ctx->pc) {
        case 0x7dd1c8u: goto label_7dd1c8;
        case 0x7dd1d8u: goto label_7dd1d8;
        case 0x7dd1e8u: goto label_7dd1e8;
        case 0x7dd1f0u: goto label_7dd1f0;
        case 0x7dd200u: goto label_7dd200;
        default: break;
    }

    ctx->pc = 0x7dd160u;

    // 0x7dd160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dd164: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd16c: 0x24429880  addiu       $v0, $v0, -0x6780
    ctx->pc = 0x7dd16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dd170: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7dd170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7dd174: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7dd174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dd178: 0x90430039  lbu         $v1, 0x39($v0)
    ctx->pc = 0x7dd178u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dd17c: 0x14660003  bne         $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DD17Cu;
    {
        const bool branch_taken_0x7dd17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x7DD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD17Cu;
        // 0x7dd180: 0xac440050  sw          $a0, 0x50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd17c) {
            ctx->pc = 0x7DD18Cu;
            goto label_7dd18c;
        }
    }
    ctx->pc = 0x7DD184u;
    // 0x7dd184: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x7DD184u;
    {
        const bool branch_taken_0x7dd184 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD184u;
        // 0x7dd188: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd184) {
            ctx->pc = 0x7DD204u;
            goto label_7dd204;
        }
    }
    ctx->pc = 0x7DD18Cu;
label_7dd18c:
    // 0x7dd18c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7dd18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7dd190: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7DD190u;
    {
        const bool branch_taken_0x7dd190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DD194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD190u;
        // 0x7dd194: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd190) {
            ctx->pc = 0x7DD1D0u;
            goto label_7dd1d0;
        }
    }
    ctx->pc = 0x7DD198u;
    // 0x7dd198: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DD198u;
    {
        const bool branch_taken_0x7dd198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD198u;
        // 0x7dd19c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd198) {
            ctx->pc = 0x7DD1B0u;
            goto label_7dd1b0;
        }
    }
    ctx->pc = 0x7DD1A0u;
    // 0x7dd1a0: 0x10860007  beq         $a0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DD1A0u;
    {
        const bool branch_taken_0x7dd1a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x7dd1a0) {
            ctx->pc = 0x7DD1C0u;
            goto label_7dd1c0;
        }
    }
    ctx->pc = 0x7DD1A8u;
    // 0x7dd1a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7DD1A8u;
    {
        const bool branch_taken_0x7dd1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dd1a8) {
            ctx->pc = 0x7DD1E8u;
            goto label_7dd1e8;
        }
    }
    ctx->pc = 0x7DD1B0u;
label_7dd1b0:
    // 0x7dd1b0: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7DD1B0u;
    {
        const bool branch_taken_0x7dd1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7dd1b0) {
            ctx->pc = 0x7DD1E0u;
            goto label_7dd1e0;
        }
    }
    ctx->pc = 0x7DD1B8u;
    // 0x7dd1b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7DD1B8u;
    {
        const bool branch_taken_0x7dd1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dd1b8) {
            ctx->pc = 0x7DD1E8u;
            goto label_7dd1e8;
        }
    }
    ctx->pc = 0x7DD1C0u;
label_7dd1c0:
    // 0x7dd1c0: 0xc1e52f6  jal         func_794BD8
    ctx->pc = 0x7DD1C0u;
    SET_GPR_U32(ctx, 31, 0x7DD1C8u);
    ctx->pc = 0x7DD1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD1C0u;
    // 0x7dd1c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794BD8u, 0x7DD1C0u, 0x7DD1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD1C8u;
label_7dd1c8:
    // 0x7dd1c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7DD1C8u;
    {
        const bool branch_taken_0x7dd1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dd1c8) {
            ctx->pc = 0x7DD1E8u;
            goto label_7dd1e8;
        }
    }
    ctx->pc = 0x7DD1D0u;
label_7dd1d0:
    // 0x7dd1d0: 0xc1e52f6  jal         func_794BD8
    ctx->pc = 0x7DD1D0u;
    SET_GPR_U32(ctx, 31, 0x7DD1D8u);
    ctx->pc = 0x7DD1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD1D0u;
    // 0x7dd1d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794BD8u, 0x7DD1D0u, 0x7DD1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD1D8u;
label_7dd1d8:
    // 0x7dd1d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DD1D8u;
    {
        const bool branch_taken_0x7dd1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dd1d8) {
            ctx->pc = 0x7DD1E8u;
            goto label_7dd1e8;
        }
    }
    ctx->pc = 0x7DD1E0u;
label_7dd1e0:
    // 0x7dd1e0: 0xc1e52f6  jal         func_794BD8
    ctx->pc = 0x7DD1E0u;
    SET_GPR_U32(ctx, 31, 0x7DD1E8u);
    ctx->pc = 0x7DD1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD1E0u;
    // 0x7dd1e4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794BD8u, 0x7DD1E0u, 0x7DD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD1E8u;
label_7dd1e8:
    // 0x7dd1e8: 0xc1e54b8  jal         func_7952E0
    ctx->pc = 0x7DD1E8u;
    SET_GPR_U32(ctx, 31, 0x7DD1F0u);
    ctx->pc = 0x7952E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7952E0u, 0x7DD1E8u, 0x7DD1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD1F0u;
label_7dd1f0:
    // 0x7dd1f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DD1F0u;
    {
        const bool branch_taken_0x7dd1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD1F0u;
        // 0x7dd1f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd1f0) {
            ctx->pc = 0x7DD204u;
            goto label_7dd204;
        }
    }
    ctx->pc = 0x7DD1F8u;
    // 0x7dd1f8: 0xc1e5460  jal         func_795180
    ctx->pc = 0x7DD1F8u;
    SET_GPR_U32(ctx, 31, 0x7DD200u);
    ctx->pc = 0x795180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795180u, 0x7DD1F8u, 0x7DD200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD200u;
label_7dd200:
    // 0x7dd200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7dd204:
    // 0x7dd204: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD204u;
        // 0x7dd208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD20Cu;
    // 0x7dd20c: 0x0  nop
    ctx->pc = 0x7dd20cu;
    // NOP
}
