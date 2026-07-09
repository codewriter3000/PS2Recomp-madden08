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

// Function: sub_00709920
// Address: 0x709920 - 0x709a60
void sub_00709920_0x709920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709920_0x709920");
#endif

    switch (ctx->pc) {
        case 0x709968u: goto label_709968;
        case 0x709970u: goto label_709970;
        case 0x709984u: goto label_709984;
        case 0x70998cu: goto label_70998c;
        case 0x7099b4u: goto label_7099b4;
        case 0x7099c0u: goto label_7099c0;
        case 0x709a18u: goto label_709a18;
        case 0x709a48u: goto label_709a48;
        default: break;
    }

    ctx->pc = 0x709920u;

    // 0x709920: 0x3e00008  jr          $ra
    ctx->pc = 0x709920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709920u;
        // 0x709924: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709928u;
    // 0x709928: 0x2782caa8  addiu       $v0, $gp, -0x3558
    ctx->pc = 0x709928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953640));
    // 0x70992c: 0x3e00008  jr          $ra
    ctx->pc = 0x70992Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70992Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709934u;
    // 0x709934: 0x0  nop
    ctx->pc = 0x709934u;
    // NOP
    // 0x709938: 0x3e00008  jr          $ra
    ctx->pc = 0x709938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709938u;
        // 0x70993c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709940u;
    // 0x709940: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709944: 0x3e00008  jr          $ra
    ctx->pc = 0x709944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709944u;
        // 0x709948: 0x24424310  addiu       $v0, $v0, 0x4310 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17168));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70994Cu;
    // 0x70994c: 0x0  nop
    ctx->pc = 0x70994cu;
    // NOP
    // 0x709950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709954: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x709954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709958: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70995c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70995cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709960: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x709960u;
    SET_GPR_U32(ctx, 31, 0x709968u);
    ctx->pc = 0x709964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709960u;
    // 0x709964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x709960u, 0x709968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709968u;
label_709968:
    // 0x709968: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x709968u;
    SET_GPR_U32(ctx, 31, 0x709970u);
    ctx->pc = 0x70996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709968u;
    // 0x70996c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x709968u, 0x709970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709970u;
label_709970:
    // 0x709970: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x709970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x709974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x709974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709978: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x70997c: 0xc1f693a  jal         func_7DA4E8
    ctx->pc = 0x70997Cu;
    SET_GPR_U32(ctx, 31, 0x709984u);
    ctx->pc = 0x709980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70997Cu;
    // 0x709980: 0x24845930  addiu       $a0, $a0, 0x5930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA4E8u, 0x70997Cu, 0x709984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709984u;
label_709984:
    // 0x709984: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x709984u;
    SET_GPR_U32(ctx, 31, 0x70998Cu);
    ctx->pc = 0x709988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709984u;
    // 0x709988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x709984u, 0x70998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70998Cu;
label_70998c:
    // 0x70998c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70998cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709998: 0x3e00008  jr          $ra
    ctx->pc = 0x709998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709998u;
        // 0x70999c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7099A0u;
    // 0x7099a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7099a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7099a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7099a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7099a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7099a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7099ac: 0xc1f6942  jal         func_7DA508
    ctx->pc = 0x7099ACu;
    SET_GPR_U32(ctx, 31, 0x7099B4u);
    ctx->pc = 0x7099B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7099ACu;
    // 0x7099b0: 0x24845930  addiu       $a0, $a0, 0x5930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA508u, 0x7099ACu, 0x7099B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7099B4u;
label_7099b4:
    // 0x7099b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7099b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7099b8: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x7099B8u;
    SET_GPR_U32(ctx, 31, 0x7099C0u);
    ctx->pc = 0x7099BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7099B8u;
    // 0x7099bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x7099B8u, 0x7099C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7099C0u;
label_7099c0:
    // 0x7099c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7099c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7099c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7099c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7099c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7099C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7099CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7099C8u;
        // 0x7099cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7099C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7099D0u;
    // 0x7099d0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x7099d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x7099d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7099D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7099D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7099D4u;
        // 0x7099d8: 0x2442e8e0  addiu       $v0, $v0, -0x1720 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7099D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7099DCu;
    // 0x7099dc: 0x0  nop
    ctx->pc = 0x7099dcu;
    // NOP
    // 0x7099e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7099E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7099E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7099E0u;
        // 0x7099e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7099E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7099E8u;
    // 0x7099e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7099e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7099ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7099ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7099F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7099ECu;
        // 0x7099f0: 0x2442a220  addiu       $v0, $v0, -0x5DE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7099ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7099F4u;
    // 0x7099f4: 0x0  nop
    ctx->pc = 0x7099f4u;
    // NOP
    // 0x7099f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7099f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7099fc: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7099fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709a00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709a0c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709a10: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709A10u;
    SET_GPR_U32(ctx, 31, 0x709A18u);
    ctx->pc = 0x709A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709A10u;
    // 0x709a14: 0x24842058  addiu       $a0, $a0, 0x2058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709A10u, 0x709A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709A18u;
label_709a18:
    // 0x709a18: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x709a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x709a1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709a20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709a28: 0x3e00008  jr          $ra
    ctx->pc = 0x709A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709A28u;
        // 0x709a2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709A30u;
    // 0x709a30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709a34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709a3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709a40: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709A40u;
    SET_GPR_U32(ctx, 31, 0x709A48u);
    ctx->pc = 0x709A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709A40u;
    // 0x709a44: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709A40u, 0x709A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709A48u;
label_709a48:
    // 0x709a48: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709a48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709a4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709a50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709a58: 0x3e00008  jr          $ra
    ctx->pc = 0x709A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709A58u;
        // 0x709a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709A60u;
}
