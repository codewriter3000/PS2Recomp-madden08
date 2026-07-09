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

// Function: sub_004762D0
// Address: 0x4762d0 - 0x476350
void sub_004762D0_0x4762d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004762D0_0x4762d0");
#endif

    switch (ctx->pc) {
        case 0x47631cu: goto label_47631c;
        case 0x476324u: goto label_476324;
        case 0x476330u: goto label_476330;
        default: break;
    }

    ctx->pc = 0x4762d0u;

    // 0x4762d0: 0x24021904  addiu       $v0, $zero, 0x1904
    ctx->pc = 0x4762d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6404));
    // 0x4762d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4762d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4762d8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4762d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4762dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4762dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4762e0: 0x8f838304  lw          $v1, -0x7CFC($gp)
    ctx->pc = 0x4762e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935300)));
    // 0x4762e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4762e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4762e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4762e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4762ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4762ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4762f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4762f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4762f4: 0x2c820064  sltiu       $v0, $a0, 0x64
    ctx->pc = 0x4762f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x4762f8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4762F8u;
    {
        const bool branch_taken_0x4762f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4762FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4762F8u;
        // 0x4762fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4762f8) {
            ctx->pc = 0x476338u;
            goto label_476338;
        }
    }
    ctx->pc = 0x476300u;
    // 0x476300: 0x48180  sll         $s0, $a0, 6
    ctx->pc = 0x476300u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x476304: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x476304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x476308: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x476308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x47630c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x47630cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x476310: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x476310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x476314: 0xc11c132  jal         func_4704C8
    ctx->pc = 0x476314u;
    SET_GPR_U32(ctx, 31, 0x47631Cu);
    ctx->pc = 0x476318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476314u;
    // 0x476318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4704C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4704C8u, 0x476314u, 0x47631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47631Cu;
label_47631c:
    // 0x47631c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x47631Cu;
    SET_GPR_U32(ctx, 31, 0x476324u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x47631Cu, 0x476324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476324u;
label_476324:
    // 0x476324: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x476324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x476328: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x476328u;
    SET_GPR_U32(ctx, 31, 0x476330u);
    ctx->pc = 0x47632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476328u;
    // 0x47632c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x476328u, 0x476330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476330u;
label_476330:
    // 0x476330: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x476330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x476334: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x476334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_476338:
    // 0x476338: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x476338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47633c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x47633cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476344: 0x3e00008  jr          $ra
    ctx->pc = 0x476344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476344u;
        // 0x476348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47634Cu;
    // 0x47634c: 0x0  nop
    ctx->pc = 0x47634cu;
    // NOP
}
