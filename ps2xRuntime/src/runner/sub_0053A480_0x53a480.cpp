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

// Function: sub_0053A480
// Address: 0x53a480 - 0x53a520
void sub_0053A480_0x53a480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A480_0x53a480");
#endif

    switch (ctx->pc) {
        case 0x53a4a4u: goto label_53a4a4;
        case 0x53a4c0u: goto label_53a4c0;
        case 0x53a4d0u: goto label_53a4d0;
        case 0x53a4e8u: goto label_53a4e8;
        default: break;
    }

    ctx->pc = 0x53a480u;

    // 0x53a480: 0x93828df1  lbu         $v0, -0x720F($gp)
    ctx->pc = 0x53a480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938097)));
    // 0x53a484: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53a484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53a488: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53a488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x53a48c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x53a48cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x53a490: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53a490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53a494: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53a494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x53a498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a49c: 0xc14e914  jal         func_53A450
    ctx->pc = 0x53A49Cu;
    SET_GPR_U32(ctx, 31, 0x53A4A4u);
    ctx->pc = 0x53A4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A49Cu;
    // 0x53a4a0: 0xa3828df1  sb          $v0, -0x720F($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938097), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x53A49Cu, 0x53A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A4A4u;
label_53a4a4:
    // 0x53a4a4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x53A4A4u;
    {
        const bool branch_taken_0x53a4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A4A4u;
        // 0x53a4a8: 0x8f908df4  lw          $s0, -0x720C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a4a4) {
            ctx->pc = 0x53A504u;
            goto label_53a504;
        }
    }
    ctx->pc = 0x53A4ACu;
    // 0x53a4ac: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x53a4acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53a4b0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x53A4B0u;
    {
        const bool branch_taken_0x53a4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A4B0u;
        // 0x53a4b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a4b0) {
            ctx->pc = 0x53A504u;
            goto label_53a504;
        }
    }
    ctx->pc = 0x53A4B8u;
    // 0x53a4b8: 0x24120e40  addiu       $s2, $zero, 0xE40
    ctx->pc = 0x53a4b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x53a4bc: 0x2321018  mult        $v0, $s1, $s2
    ctx->pc = 0x53a4bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_53a4c0:
    // 0x53a4c0: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x53a4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x53a4c4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x53a4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x53a4c8: 0xc123fe0  jal         func_48FF80
    ctx->pc = 0x53A4C8u;
    SET_GPR_U32(ctx, 31, 0x53A4D0u);
    ctx->pc = 0x53A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A4C8u;
    // 0x53a4cc: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF80u, 0x53A4C8u, 0x53A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A4D0u;
label_53a4d0:
    // 0x53a4d0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x53a4d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a4d4: 0x26050e08  addiu       $a1, $s0, 0xE08
    ctx->pc = 0x53a4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3592));
    // 0x53a4d8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x53a4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x53a4dc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x53a4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53a4e0: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x53A4E0u;
    SET_GPR_U32(ctx, 31, 0x53A4E8u);
    ctx->pc = 0x53A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A4E0u;
    // 0x53a4e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x53A4E0u, 0x53A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A4E8u;
label_53a4e8:
    // 0x53a4e8: 0x8f908df4  lw          $s0, -0x720C($gp)
    ctx->pc = 0x53a4e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a4ec: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x53a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53a4f0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x53a4f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x53a4f4: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x53a4f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53a4f8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x53a4f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53a4fc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x53A4FCu;
    {
        const bool branch_taken_0x53a4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A4FCu;
        // 0x53a500: 0x2321018  mult        $v0, $s1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a4fc) {
            ctx->pc = 0x53A4C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53a4c0;
        }
    }
    ctx->pc = 0x53A504u;
label_53a504:
    // 0x53a504: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53a504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53a508: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x53a508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a50c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x53a50cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a514: 0x3e00008  jr          $ra
    ctx->pc = 0x53A514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A514u;
        // 0x53a518: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A51Cu;
    // 0x53a51c: 0x0  nop
    ctx->pc = 0x53a51cu;
    // NOP
}
