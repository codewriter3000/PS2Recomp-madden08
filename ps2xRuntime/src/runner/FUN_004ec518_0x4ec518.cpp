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

// Function: FUN_004ec518
// Address: 0x4ec518 - 0x4ec5c0
void FUN_004ec518_0x4ec518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec518_0x4ec518");
#endif

    switch (ctx->pc) {
        case 0x4ec544u: goto label_4ec544;
        case 0x4ec574u: goto label_4ec574;
        case 0x4ec580u: goto label_4ec580;
        default: break;
    }

    ctx->pc = 0x4ec518u;

    // 0x4ec518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ec518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ec51c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4ec51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ec520: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ec520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ec524: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ec524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ec528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec52c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec530: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x4ec530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4ec534: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4EC534u;
    {
        const bool branch_taken_0x4ec534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EC538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC534u;
        // 0x4ec538: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec534) {
            ctx->pc = 0x4EC598u;
            goto label_4ec598;
        }
    }
    ctx->pc = 0x4EC53Cu;
    // 0x4ec53c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EC53Cu;
    SET_GPR_U32(ctx, 31, 0x4EC544u);
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EC53Cu, 0x4EC544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC544u;
label_4ec544:
    // 0x4ec544: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ec544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec548: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4ec548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ec54c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4ec54cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ec550: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x4ec550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ec554: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ec554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ec558: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ec558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ec55c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ec55cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec560: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x4ec560u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4ec564: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ec564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ec568: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ec568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ec56c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EC56Cu;
    SET_GPR_U32(ctx, 31, 0x4EC574u);
    ctx->pc = 0x4EC570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC56Cu;
    // 0x4ec570: 0xa20203fd  sb          $v0, 0x3FD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EC56Cu, 0x4EC574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC574u;
label_4ec574:
    // 0x4ec574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ec574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec578: 0xc13b0ae  jal         func_4EC2B8
    ctx->pc = 0x4EC578u;
    SET_GPR_U32(ctx, 31, 0x4EC580u);
    ctx->pc = 0x4EC57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC578u;
    // 0x4ec57c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC2B8u, 0x4EC578u, 0x4EC580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC580u;
label_4ec580:
    // 0x4ec580: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ec580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec584: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4ec584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ec588: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x4ec588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    // 0x4ec58c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ec58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ec590: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x4ec590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x4ec594: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ec594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_4ec598:
    // 0x4ec598: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ec598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec59c: 0x2404ffef  addiu       $a0, $zero, -0x11
    ctx->pc = 0x4ec59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4ec5a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ec5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec5a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ec5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec5a8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4ec5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4ec5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec5b0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4ec5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4ec5b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ec5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC5B8u;
        // 0x4ec5bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC5C0u;
}
