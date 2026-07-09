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

// Function: sub_005384F8
// Address: 0x5384f8 - 0x538588
void sub_005384F8_0x5384f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005384F8_0x5384f8");
#endif

    switch (ctx->pc) {
        case 0x538538u: goto label_538538;
        case 0x538544u: goto label_538544;
        case 0x53855cu: goto label_53855c;
        case 0x538564u: goto label_538564;
        case 0x53856cu: goto label_53856c;
        default: break;
    }

    ctx->pc = 0x5384f8u;

    // 0x5384f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5384f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5384fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5384fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x538500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x538504: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x538504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x538508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53850c: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x53850cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x538510: 0xc6000310  lwc1        $f0, 0x310($s0)
    ctx->pc = 0x538510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x538514: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x538514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x538518: 0xc6010314  lwc1        $f1, 0x314($s0)
    ctx->pc = 0x538518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53851c: 0xe621001c  swc1        $f1, 0x1C($s1)
    ctx->pc = 0x53851cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x538520: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x538520u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x538524: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x538524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x538528: 0x8e060324  lw          $a2, 0x324($s0)
    ctx->pc = 0x538528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x53852c: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x53852cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x538530: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x538530u;
    SET_GPR_U32(ctx, 31, 0x538538u);
    ctx->pc = 0x538534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538530u;
    // 0x538534: 0x8e05032c  lw          $a1, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x538530u, 0x538538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538538u;
label_538538:
    // 0x538538: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x538538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53853c: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x53853Cu;
    SET_GPR_U32(ctx, 31, 0x538544u);
    ctx->pc = 0x538540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53853Cu;
    // 0x538540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x53853Cu, 0x538544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538544u;
label_538544:
    // 0x538544: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x538544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x538548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x538548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53854c: 0x8e070324  lw          $a3, 0x324($s0)
    ctx->pc = 0x53854cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x538550: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x538550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x538554: 0xc160736  jal         func_581CD8
    ctx->pc = 0x538554u;
    SET_GPR_U32(ctx, 31, 0x53855Cu);
    ctx->pc = 0x538558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538554u;
    // 0x538558: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x538554u, 0x53855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53855Cu;
label_53855c:
    // 0x53855c: 0xc1269a6  jal         func_49A698
    ctx->pc = 0x53855Cu;
    SET_GPR_U32(ctx, 31, 0x538564u);
    ctx->pc = 0x538560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53855Cu;
    // 0x538560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A698u, 0x53855Cu, 0x538564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538564u;
label_538564:
    // 0x538564: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x538564u;
    SET_GPR_U32(ctx, 31, 0x53856Cu);
    ctx->pc = 0x538568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538564u;
    // 0x538568: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x538564u, 0x53856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53856Cu;
label_53856c:
    // 0x53856c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53856cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x538570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538578: 0x3e00008  jr          $ra
    ctx->pc = 0x538578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538578u;
        // 0x53857c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538580u;
    // 0x538580: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x538580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x538584: 0x0  nop
    ctx->pc = 0x538584u;
    // NOP
}
