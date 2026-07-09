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

// Function: FUN_007e41d0
// Address: 0x7e41d0 - 0x7e4250
void FUN_007e41d0_0x7e41d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e41d0_0x7e41d0");
#endif

    switch (ctx->pc) {
        case 0x7e4208u: goto label_7e4208;
        case 0x7e4228u: goto label_7e4228;
        default: break;
    }

    ctx->pc = 0x7e41d0u;

    // 0x7e41d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e41d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e41d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e41d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e41d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e41d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e41dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e41dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e41e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e41e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e41e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e41e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e41e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e41e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e41ec: 0xae2200c8  sw          $v0, 0xC8($s1)
    ctx->pc = 0x7e41ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 2));
    // 0x7e41f0: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x7e41f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7e41f4: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x7e41f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7e41f8: 0x600000d  bltz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7E41F8u;
    {
        const bool branch_taken_0x7e41f8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7E41FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E41F8u;
        // 0x7e41fc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e41f8) {
            ctx->pc = 0x7E4230u;
            goto label_7e4230;
        }
    }
    ctx->pc = 0x7E4200u;
    // 0x7e4200: 0x2029018  mult        $s2, $s0, $v0
    ctx->pc = 0x7e4200u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x7e4204: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x7e4204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7e4208:
    // 0x7e4208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e4208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e420c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7e420cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e4210: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7e4210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7e4214: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7e4214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e4218: 0x94460006  lhu         $a2, 0x6($v0)
    ctx->pc = 0x7e4218u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7e421c: 0x2652ffec  addiu       $s2, $s2, -0x14
    ctx->pc = 0x7e421cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967276));
    // 0x7e4220: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x7E4220u;
    SET_GPR_U32(ctx, 31, 0x7E4228u);
    ctx->pc = 0x7E4224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4220u;
    // 0x7e4224: 0x94450004  lhu         $a1, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x7E4220u, 0x7E4228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4228u;
label_7e4228:
    // 0x7e4228: 0x603fff7  bgezl       $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7E4228u;
    {
        const bool branch_taken_0x7e4228 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x7e4228) {
            ctx->pc = 0x7E422Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4228u;
            // 0x7e422c: 0x8e220048  lw          $v0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e4208;
        }
    }
    ctx->pc = 0x7E4230u;
label_7e4230:
    // 0x7e4230: 0xae2000c8  sw          $zero, 0xC8($s1)
    ctx->pc = 0x7e4230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 0));
    // 0x7e4234: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7e4234u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7e4238: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e4238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e423c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e423cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e4240: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e4240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e4244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e4244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e4248: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4248u;
        // 0x7e424c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4250u;
}
