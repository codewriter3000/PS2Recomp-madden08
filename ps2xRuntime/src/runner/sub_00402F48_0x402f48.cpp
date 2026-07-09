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

// Function: sub_00402F48
// Address: 0x402f48 - 0x402ff8
void sub_00402F48_0x402f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00402F48_0x402f48");
#endif

    switch (ctx->pc) {
        case 0x402f5cu: goto label_402f5c;
        case 0x402f78u: goto label_402f78;
        case 0x402f98u: goto label_402f98;
        default: break;
    }

    ctx->pc = 0x402f48u;

    // 0x402f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x402f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x402f4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x402f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x402f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x402f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x402f54: 0xc1008ae  jal         func_4022B8
    ctx->pc = 0x402F54u;
    SET_GPR_U32(ctx, 31, 0x402F5Cu);
    ctx->pc = 0x402F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402F54u;
    // 0x402f58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4022B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4022B8u, 0x402F54u, 0x402F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402F5Cu;
label_402f5c:
    // 0x402f5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x402f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402f60: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x402F60u;
    {
        const bool branch_taken_0x402f60 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x402F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402F60u;
        // 0x402f64: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402f60) {
            ctx->pc = 0x402F70u;
            goto label_402f70;
        }
    }
    ctx->pc = 0x402F68u;
    // 0x402f68: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x402F68u;
    {
        const bool branch_taken_0x402f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402F68u;
        // 0x402f6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402f68) {
            ctx->pc = 0x402FE4u;
            goto label_402fe4;
        }
    }
    ctx->pc = 0x402F70u;
label_402f70:
    // 0x402f70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x402f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402f74: 0x240b002e  addiu       $t3, $zero, 0x2E
    ctx->pc = 0x402f74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_402f78:
    // 0x402f78: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x402f78u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x402f7c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x402f7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402f80: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x402f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x402f84: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x402f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x402f88: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x402F88u;
    {
        const bool branch_taken_0x402f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402F88u;
        // 0x402f8c: 0x2d480003  sltiu       $t0, $t2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x402f88) {
            ctx->pc = 0x402FB8u;
            goto label_402fb8;
        }
    }
    ctx->pc = 0x402F90u;
    // 0x402f90: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x402f90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x402f94: 0x0  nop
    ctx->pc = 0x402f94u;
    // NOP
label_402f98:
    // 0x402f98: 0x30a4000f  andi        $a0, $a1, 0xF
    ctx->pc = 0x402f98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x402f9c: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x402f9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x402fa0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x402fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x402fa4: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x402fa4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x402fa8: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x402fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x402fac: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x402facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x402fb0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x402FB0u;
    {
        const bool branch_taken_0x402fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402FB0u;
        // 0x402fb4: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402fb0) {
            ctx->pc = 0x402F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402f98;
        }
    }
    ctx->pc = 0x402FB8u;
label_402fb8:
    // 0x402fb8: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x402FB8u;
    {
        const bool branch_taken_0x402fb8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x402FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402FB8u;
        // 0x402fbc: 0x73a00  sll         $a3, $a3, 8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402fb8) {
            ctx->pc = 0x402FCCu;
            goto label_402fcc;
        }
    }
    ctx->pc = 0x402FC0u;
    // 0x402fc0: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x402fc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x402fc4: 0x544b0006  bnel        $v0, $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x402FC4u;
    {
        const bool branch_taken_0x402fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x402fc4) {
            ctx->pc = 0x402FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402FC4u;
            // 0x402fc8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402FE0u;
            goto label_402fe0;
        }
    }
    ctx->pc = 0x402FCCu;
label_402fcc:
    // 0x402fcc: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x402fccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x402fd0: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x402fd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x402fd4: 0x2d420004  sltiu       $v0, $t2, 0x4
    ctx->pc = 0x402fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x402fd8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x402FD8u;
    {
        const bool branch_taken_0x402fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402FD8u;
        // 0x402fdc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402fd8) {
            ctx->pc = 0x402F78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402f78;
        }
    }
    ctx->pc = 0x402FE0u;
label_402fe0:
    // 0x402fe0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x402fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_402fe4:
    // 0x402fe4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x402fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x402fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x402fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x402fec: 0x3e00008  jr          $ra
    ctx->pc = 0x402FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402FECu;
        // 0x402ff0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x402FF4u;
    // 0x402ff4: 0x0  nop
    ctx->pc = 0x402ff4u;
    // NOP
}
