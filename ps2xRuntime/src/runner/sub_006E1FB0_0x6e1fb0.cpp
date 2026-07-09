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

// Function: sub_006E1FB0
// Address: 0x6e1fb0 - 0x6e2038
void sub_006E1FB0_0x6e1fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E1FB0_0x6e1fb0");
#endif

    switch (ctx->pc) {
        case 0x6e1fd4u: goto label_6e1fd4;
        case 0x6e1fe4u: goto label_6e1fe4;
        case 0x6e1ff8u: goto label_6e1ff8;
        case 0x6e2008u: goto label_6e2008;
        case 0x6e201cu: goto label_6e201c;
        default: break;
    }

    ctx->pc = 0x6e1fb0u;

    // 0x6e1fb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e1fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e1fb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e1fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e1fb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e1fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e1fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e1fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1fc0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6e1fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6e1fc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e1fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e1fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e1fcc: 0xc126888  jal         func_49A220
    ctx->pc = 0x6E1FCCu;
    SET_GPR_U32(ctx, 31, 0x6E1FD4u);
    ctx->pc = 0x6E1FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1FCCu;
    // 0x6e1fd0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6E1FCCu, 0x6E1FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1FD4u;
label_6e1fd4:
    // 0x6e1fd4: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E1FD4u;
    {
        const bool branch_taken_0x6e1fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6E1FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1FD4u;
        // 0x6e1fd8: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1fd4) {
            ctx->pc = 0x6E2000u;
            goto label_6e2000;
        }
    }
    ctx->pc = 0x6E1FDCu;
    // 0x6e1fdc: 0xc1268b8  jal         func_49A2E0
    ctx->pc = 0x6E1FDCu;
    SET_GPR_U32(ctx, 31, 0x6E1FE4u);
    ctx->pc = 0x6E1FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1FDCu;
    // 0x6e1fe0: 0x26109a58  addiu       $s0, $s0, -0x65A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2E0u, 0x6E1FDCu, 0x6E1FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1FE4u;
label_6e1fe4:
    // 0x6e1fe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e1fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1fe8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e1fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1fec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6e1fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1ff0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E1FF0u;
    SET_GPR_U32(ctx, 31, 0x6E1FF8u);
    ctx->pc = 0x6E1FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1FF0u;
    // 0x6e1ff4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E1FF0u, 0x6E1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1FF8u;
label_6e1ff8:
    // 0x6e1ff8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6E1FF8u;
    {
        const bool branch_taken_0x6e1ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1FF8u;
        // 0x6e1ffc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1ff8) {
            ctx->pc = 0x6E2020u;
            goto label_6e2020;
        }
    }
    ctx->pc = 0x6E2000u;
label_6e2000:
    // 0x6e2000: 0xc1268d6  jal         func_49A358
    ctx->pc = 0x6E2000u;
    SET_GPR_U32(ctx, 31, 0x6E2008u);
    ctx->pc = 0x6E2004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2000u;
    // 0x6e2004: 0x26109a58  addiu       $s0, $s0, -0x65A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A358u, 0x6E2000u, 0x6E2008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2008u;
label_6e2008:
    // 0x6e2008: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e2008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e200c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e200cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2010: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6e2010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2014: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E2014u;
    SET_GPR_U32(ctx, 31, 0x6E201Cu);
    ctx->pc = 0x6E2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2014u;
    // 0x6e2018: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E2014u, 0x6E201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E201Cu;
label_6e201c:
    // 0x6e201c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e201cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6e2020:
    // 0x6e2020: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e2020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e2024: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6e2024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e2028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e2028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e202c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E202Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E202Cu;
        // 0x6e2030: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E202Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2034u;
    // 0x6e2034: 0x0  nop
    ctx->pc = 0x6e2034u;
    // NOP
}
