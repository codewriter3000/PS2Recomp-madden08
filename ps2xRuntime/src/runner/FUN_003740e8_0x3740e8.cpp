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

// Function: FUN_003740e8
// Address: 0x3740e8 - 0x37418c
void FUN_003740e8_0x3740e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003740e8_0x3740e8");
#endif

    switch (ctx->pc) {
        case 0x374110u: goto label_374110;
        case 0x374128u: goto label_374128;
        case 0x374134u: goto label_374134;
        case 0x37413cu: goto label_37413c;
        case 0x374144u: goto label_374144;
        case 0x374158u: goto label_374158;
        case 0x374164u: goto label_374164;
        case 0x374170u: goto label_374170;
        default: break;
    }

    ctx->pc = 0x3740e8u;

    // 0x3740e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3740e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3740ec: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3740ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3740f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3740f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3740f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3740f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3740f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3740f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3740fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3740fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374100: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x374100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x374104: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x374104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x374108: 0xc0dd08c  jal         func_374230
    ctx->pc = 0x374108u;
    SET_GPR_U32(ctx, 31, 0x374110u);
    ctx->pc = 0x37410Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374108u;
    // 0x37410c: 0x8ce500ac  lw          $a1, 0xAC($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374230u, 0x374108u, 0x374110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374110u;
label_374110:
    // 0x374110: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x374110u;
    {
        const bool branch_taken_0x374110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374110u;
        // 0x374114: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374110) {
            ctx->pc = 0x374174u;
            goto label_374174;
        }
    }
    ctx->pc = 0x374118u;
    // 0x374118: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x374118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x37411c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37411cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x374120: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x374120u;
    SET_GPR_U32(ctx, 31, 0x374128u);
    ctx->pc = 0x374124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374120u;
    // 0x374124: 0x24a506c0  addiu       $a1, $a1, 0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x374120u, 0x374128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374128u;
label_374128:
    // 0x374128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x374128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37412c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x37412Cu;
    SET_GPR_U32(ctx, 31, 0x374134u);
    ctx->pc = 0x374130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37412Cu;
    // 0x374130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x37412Cu, 0x374134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374134u;
label_374134:
    // 0x374134: 0xc117a02  jal         func_45E808
    ctx->pc = 0x374134u;
    SET_GPR_U32(ctx, 31, 0x37413Cu);
    ctx->pc = 0x374138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374134u;
    // 0x374138: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x374134u, 0x37413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37413Cu;
label_37413c:
    // 0x37413c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x37413Cu;
    SET_GPR_U32(ctx, 31, 0x374144u);
    ctx->pc = 0x374140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37413Cu;
    // 0x374140: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37413Cu, 0x374144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374144u;
label_374144:
    // 0x374144: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x374144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374148: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x374148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37414c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x37414cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x374150: 0xc115ce6  jal         func_457398
    ctx->pc = 0x374150u;
    SET_GPR_U32(ctx, 31, 0x374158u);
    ctx->pc = 0x374154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374150u;
    // 0x374154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x374150u, 0x374158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374158u;
label_374158:
    // 0x374158: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x374158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37415c: 0xc0dd934  jal         func_3764D0
    ctx->pc = 0x37415Cu;
    SET_GPR_U32(ctx, 31, 0x374164u);
    ctx->pc = 0x374160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37415Cu;
    // 0x374160: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3764D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3764D0u, 0x37415Cu, 0x374164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374164u;
label_374164:
    // 0x374164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x374164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374168: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x374168u;
    SET_GPR_U32(ctx, 31, 0x374170u);
    ctx->pc = 0x37416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374168u;
    // 0x37416c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x374168u, 0x374170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374170u;
label_374170:
    // 0x374170: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x374170u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374174:
    // 0x374174: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x374174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x374178: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x374178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37417c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37417cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374184: 0x3e00008  jr          $ra
    ctx->pc = 0x374184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374184u;
        // 0x374188: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37418Cu;
}
