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

// Function: sub_00815128
// Address: 0x815128 - 0x8151a0
void sub_00815128_0x815128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815128_0x815128");
#endif

    switch (ctx->pc) {
        case 0x815138u: goto label_815138;
        case 0x815178u: goto label_815178;
        default: break;
    }

    ctx->pc = 0x815128u;

    // 0x815128: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x815128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81512c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x81512cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815130: 0x2446d9b0  addiu       $a2, $v0, -0x2650
    ctx->pc = 0x815130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957488));
    // 0x815134: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x815134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_815138:
    // 0x815138: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x815138u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x81513c: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x81513cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x815140: 0x2ce40004  sltiu       $a0, $a3, 0x4
    ctx->pc = 0x815140u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x815144: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x815144u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x815148: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x815148u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x81514c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x81514cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x815150: 0x78c30020  lq          $v1, 0x20($a2)
    ctx->pc = 0x815150u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x815154: 0x7ca30020  sq          $v1, 0x20($a1)
    ctx->pc = 0x815154u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
    // 0x815158: 0x78c20030  lq          $v0, 0x30($a2)
    ctx->pc = 0x815158u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x81515c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x81515cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x815160: 0x7ca20030  sq          $v0, 0x30($a1)
    ctx->pc = 0x815160u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
    // 0x815164: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x815164u;
    {
        const bool branch_taken_0x815164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x815168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815164u;
        // 0x815168: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815164) {
            ctx->pc = 0x815138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_815138;
        }
    }
    ctx->pc = 0x81516Cu;
    // 0x81516c: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x81516Cu;
    {
        const bool branch_taken_0x81516c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x81516c) {
            ctx->pc = 0x815194u;
            goto label_815194;
        }
    }
    ctx->pc = 0x815174u;
    // 0x815174: 0x0  nop
    ctx->pc = 0x815174u;
    // NOP
label_815178:
    // 0x815178: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x815178u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x81517c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x81517cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x815180: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x815180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x815184: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x815184u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x815188: 0x0  nop
    ctx->pc = 0x815188u;
    // NOP
    // 0x81518c: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81518Cu;
    {
        const bool branch_taken_0x81518c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x815190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81518Cu;
        // 0x815190: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81518c) {
            ctx->pc = 0x815178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_815178;
        }
    }
    ctx->pc = 0x815194u;
label_815194:
    // 0x815194: 0x3e00008  jr          $ra
    ctx->pc = 0x815194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81519Cu;
    // 0x81519c: 0x0  nop
    ctx->pc = 0x81519cu;
    // NOP
}
