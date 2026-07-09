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

// Function: sub_00812F88
// Address: 0x812f88 - 0x813000
void sub_00812F88_0x812f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00812F88_0x812f88");
#endif

    switch (ctx->pc) {
        case 0x812f98u: goto label_812f98;
        case 0x812fd8u: goto label_812fd8;
        default: break;
    }

    ctx->pc = 0x812f88u;

    // 0x812f88: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x812f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x812f8c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x812F8Cu;
    {
        const bool branch_taken_0x812f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x812F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812F8Cu;
        // 0x812f90: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812f8c) {
            ctx->pc = 0x812FCCu;
            goto label_812fcc;
        }
    }
    ctx->pc = 0x812F94u;
    // 0x812f94: 0x0  nop
    ctx->pc = 0x812f94u;
    // NOP
label_812f98:
    // 0x812f98: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x812f98u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x812f9c: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x812f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x812fa0: 0x2cc40004  sltiu       $a0, $a2, 0x4
    ctx->pc = 0x812fa0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x812fa4: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x812fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x812fa8: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x812fa8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x812fac: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x812facu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x812fb0: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x812fb0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x812fb4: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x812fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x812fb8: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x812fb8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x812fbc: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x812fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x812fc0: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x812fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x812fc4: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x812FC4u;
    {
        const bool branch_taken_0x812fc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x812FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812FC4u;
        // 0x812fc8: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812fc4) {
            ctx->pc = 0x812F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812f98;
        }
    }
    ctx->pc = 0x812FCCu;
label_812fcc:
    // 0x812fcc: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x812FCCu;
    {
        const bool branch_taken_0x812fcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x812fcc) {
            ctx->pc = 0x812FF4u;
            goto label_812ff4;
        }
    }
    ctx->pc = 0x812FD4u;
    // 0x812fd4: 0x0  nop
    ctx->pc = 0x812fd4u;
    // NOP
label_812fd8:
    // 0x812fd8: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x812fd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x812fdc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x812fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x812fe0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x812fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x812fe4: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x812fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x812fe8: 0x0  nop
    ctx->pc = 0x812fe8u;
    // NOP
    // 0x812fec: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x812FECu;
    {
        const bool branch_taken_0x812fec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x812FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812FECu;
        // 0x812ff0: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812fec) {
            ctx->pc = 0x812FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812fd8;
        }
    }
    ctx->pc = 0x812FF4u;
label_812ff4:
    // 0x812ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x812FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812FFCu;
    // 0x812ffc: 0x0  nop
    ctx->pc = 0x812ffcu;
    // NOP
}
