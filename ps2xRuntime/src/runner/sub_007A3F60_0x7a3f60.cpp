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

// Function: sub_007A3F60
// Address: 0x7a3f60 - 0x7a4010
void sub_007A3F60_0x7a3f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A3F60_0x7a3f60");
#endif

    switch (ctx->pc) {
        case 0x7a3fa0u: goto label_7a3fa0;
        case 0x7a3fd8u: goto label_7a3fd8;
        default: break;
    }

    ctx->pc = 0x7a3f60u;

    // 0x7a3f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a3f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a3f64: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x7a3f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x7a3f68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a3f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a3f6c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a3f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a3f70: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x7a3f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7a3f74: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a3f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a3f78: 0x24720ca0  addiu       $s2, $v1, 0xCA0
    ctx->pc = 0x7a3f78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 3232));
    // 0x7a3f7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a3f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a3f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a3f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a3f84: 0x2642000c  addiu       $v0, $s2, 0xC
    ctx->pc = 0x7a3f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x7a3f88: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x7a3f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a3f8c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7a3f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7a3f90: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A3F90u;
    {
        const bool branch_taken_0x7a3f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3F90u;
        // 0x7a3f94: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3f90) {
            ctx->pc = 0x7A3FA8u;
            goto label_7a3fa8;
        }
    }
    ctx->pc = 0x7A3F98u;
    // 0x7a3f98: 0xc1e88de  jal         func_7A2378
    ctx->pc = 0x7A3F98u;
    SET_GPR_U32(ctx, 31, 0x7A3FA0u);
    ctx->pc = 0x7A2378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2378u, 0x7A3F98u, 0x7A3FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3FA0u;
label_7a3fa0:
    // 0x7a3fa0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7a3fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7a3fa4: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x7a3fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_7a3fa8:
    // 0x7a3fa8: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x7a3fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x7a3fac: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7a3facu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7a3fb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a3fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3fb4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7a3fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x7a3fb8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7a3fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a3fbc: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x7a3fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a3fc0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x7a3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7a3fc4: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x7a3fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a3fc8: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x7a3fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a3fcc: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x7a3fccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a3fd0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7a3fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7a3fd4: 0x0  nop
    ctx->pc = 0x7a3fd4u;
    // NOP
label_7a3fd8:
    // 0x7a3fd8: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x7a3fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x7a3fdc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7a3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7a3fe0: 0xa4a40014  sh          $a0, 0x14($a1)
    ctx->pc = 0x7a3fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x7a3fe4: 0xa4a40016  sh          $a0, 0x16($a1)
    ctx->pc = 0x7a3fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 4));
    // 0x7a3fe8: 0xa4a00018  sh          $zero, 0x18($a1)
    ctx->pc = 0x7a3fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a3fec: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A3FECu;
    {
        const bool branch_taken_0x7a3fec = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7A3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3FECu;
        // 0x7a3ff0: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3fec) {
            ctx->pc = 0x7A3FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3fd8;
        }
    }
    ctx->pc = 0x7A3FF4u;
    // 0x7a3ff4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a3ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a3ff8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a3ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a3ffc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a3ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a4000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a4000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a4004: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4004u;
        // 0x7a4008: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A400Cu;
    // 0x7a400c: 0x0  nop
    ctx->pc = 0x7a400cu;
    // NOP
}
