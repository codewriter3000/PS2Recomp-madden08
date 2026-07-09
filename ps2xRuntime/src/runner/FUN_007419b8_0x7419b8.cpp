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

// Function: FUN_007419b8
// Address: 0x7419b8 - 0x741a28
void FUN_007419b8_0x7419b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007419b8_0x7419b8");
#endif

    switch (ctx->pc) {
        case 0x7419d4u: goto label_7419d4;
        case 0x7419e8u: goto label_7419e8;
        case 0x7419f8u: goto label_7419f8;
        case 0x741a0cu: goto label_741a0c;
        default: break;
    }

    ctx->pc = 0x7419b8u;

    // 0x7419b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7419b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7419bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7419bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7419c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7419c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7419c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7419c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7419c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7419c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7419cc: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7419CCu;
    SET_GPR_U32(ctx, 31, 0x7419D4u);
    ctx->pc = 0x7419D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7419CCu;
    // 0x7419d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7419CCu, 0x7419D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7419D4u;
label_7419d4:
    // 0x7419d4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x7419d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7419d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7419D8u;
    {
        const bool branch_taken_0x7419d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7419DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7419D8u;
        // 0x7419dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7419d8) {
            ctx->pc = 0x7419F0u;
            goto label_7419f0;
        }
    }
    ctx->pc = 0x7419E0u;
    // 0x7419e0: 0xc11b050  jal         func_46C140
    ctx->pc = 0x7419E0u;
    SET_GPR_U32(ctx, 31, 0x7419E8u);
    ctx->pc = 0x7419E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7419E0u;
    // 0x7419e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x7419E0u, 0x7419E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7419E8u;
label_7419e8:
    // 0x7419e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7419E8u;
    {
        const bool branch_taken_0x7419e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7419ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7419E8u;
        // 0x7419ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7419e8) {
            ctx->pc = 0x741A14u;
            goto label_741a14;
        }
    }
    ctx->pc = 0x7419F0u;
label_7419f0:
    // 0x7419f0: 0xc11b050  jal         func_46C140
    ctx->pc = 0x7419F0u;
    SET_GPR_U32(ctx, 31, 0x7419F8u);
    ctx->pc = 0x7419F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7419F0u;
    // 0x7419f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x7419F0u, 0x7419F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7419F8u;
label_7419f8:
    // 0x7419f8: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x7419f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x7419fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7419FCu;
    {
        const bool branch_taken_0x7419fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7419FCu;
        // 0x741a00: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7419fc) {
            ctx->pc = 0x741A14u;
            goto label_741a14;
        }
    }
    ctx->pc = 0x741A04u;
    // 0x741a04: 0xc1d061c  jal         func_741870
    ctx->pc = 0x741A04u;
    SET_GPR_U32(ctx, 31, 0x741A0Cu);
    ctx->pc = 0x741A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741A04u;
    // 0x741a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741870u, 0x741A04u, 0x741A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741A0Cu;
label_741a0c:
    // 0x741a0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x741a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x741a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_741a14:
    // 0x741a14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x741a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x741a18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x741a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741a1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x741a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741a20: 0x3e00008  jr          $ra
    ctx->pc = 0x741A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741A20u;
        // 0x741a24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741A28u;
}
