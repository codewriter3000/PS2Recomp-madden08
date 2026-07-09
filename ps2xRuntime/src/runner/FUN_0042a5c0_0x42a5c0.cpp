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

// Function: FUN_0042a5c0
// Address: 0x42a5c0 - 0x42a648
void FUN_0042a5c0_0x42a5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a5c0_0x42a5c0");
#endif

    switch (ctx->pc) {
        case 0x42a608u: goto label_42a608;
        case 0x42a618u: goto label_42a618;
        case 0x42a620u: goto label_42a620;
        case 0x42a62cu: goto label_42a62c;
        case 0x42a634u: goto label_42a634;
        case 0x42a63cu: goto label_42a63c;
        default: break;
    }

    ctx->pc = 0x42a5c0u;

    // 0x42a5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a5c4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x42a5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x42a5c8: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x42A5C8u;
    {
        const bool branch_taken_0x42a5c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A5C8u;
        // 0x42a5cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a5c8) {
            ctx->pc = 0x42A63Cu;
            goto label_42a63c;
        }
    }
    ctx->pc = 0x42A5D0u;
    // 0x42a5d0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42a5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42a5d4: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42a5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42a5d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42a5d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42a5dc: 0x24423bc8  addiu       $v0, $v0, 0x3BC8
    ctx->pc = 0x42a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42a5e0: 0xc44000a4  lwc1        $f0, 0xA4($v0)
    ctx->pc = 0x42a5e0u;
    { uint32_t bits = FAST_READ32(0x943C6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42a5e4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42a5e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42a5e8: 0x0  nop
    ctx->pc = 0x42a5e8u;
    // NOP
    // 0x42a5ec: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x42A5ECu;
    {
        const bool branch_taken_0x42a5ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A5ECu;
        // 0x42a5f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a5ec) {
            ctx->pc = 0x42A640u;
            goto label_42a640;
        }
    }
    ctx->pc = 0x42A5F4u;
    // 0x42a5f4: 0x904200bd  lbu         $v0, 0xBD($v0)
    ctx->pc = 0x42a5f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 189)));
    // 0x42a5f8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x42A5F8u;
    {
        const bool branch_taken_0x42a5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42a5f8) {
            ctx->pc = 0x42A640u;
            goto label_42a640;
        }
    }
    ctx->pc = 0x42A600u;
    // 0x42a600: 0xc1548a6  jal         func_552298
    ctx->pc = 0x42A600u;
    SET_GPR_U32(ctx, 31, 0x42A608u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x42A600u, 0x42A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A608u;
label_42a608:
    // 0x42a608: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x42A608u;
    {
        const bool branch_taken_0x42a608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A608u;
        // 0x42a60c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a608) {
            ctx->pc = 0x42A640u;
            goto label_42a640;
        }
    }
    ctx->pc = 0x42A610u;
    // 0x42a610: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42A610u;
    SET_GPR_U32(ctx, 31, 0x42A618u);
    ctx->pc = 0x42A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A610u;
    // 0x42a614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42A610u, 0x42A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A618u;
label_42a618:
    // 0x42a618: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A618u;
    SET_GPR_U32(ctx, 31, 0x42A620u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A618u, 0x42A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A620u;
label_42a620:
    // 0x42a620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42a620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a624: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x42A624u;
    SET_GPR_U32(ctx, 31, 0x42A62Cu);
    ctx->pc = 0x42A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A624u;
    // 0x42a628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x42A624u, 0x42A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A62Cu;
label_42a62c:
    // 0x42a62c: 0xc154890  jal         func_552240
    ctx->pc = 0x42A62Cu;
    SET_GPR_U32(ctx, 31, 0x42A634u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x42A62Cu, 0x42A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A634u;
label_42a634:
    // 0x42a634: 0xc154994  jal         func_552650
    ctx->pc = 0x42A634u;
    SET_GPR_U32(ctx, 31, 0x42A63Cu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x42A634u, 0x42A63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A63Cu;
label_42a63c:
    // 0x42a63c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42a640:
    // 0x42a640: 0x3e00008  jr          $ra
    ctx->pc = 0x42A640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A640u;
        // 0x42a644: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A648u;
}
