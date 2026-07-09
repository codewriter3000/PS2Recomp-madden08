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

// Function: FUN_004a18c8
// Address: 0x4a18c8 - 0x4a1968
void FUN_004a18c8_0x4a18c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a18c8_0x4a18c8");
#endif

    switch (ctx->pc) {
        case 0x4a18f8u: goto label_4a18f8;
        case 0x4a1920u: goto label_4a1920;
        case 0x4a1928u: goto label_4a1928;
        default: break;
    }

    ctx->pc = 0x4a18c8u;

    // 0x4a18c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a18c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a18cc: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x4a18ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x4a18d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a18d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a18d4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x4a18d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x4a18d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a18d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a18dc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4a18dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a18e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a18e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a18e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a18e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a18e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a18e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a18ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a18ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a18f0: 0xc1ea5d4  jal         func_7A9750
    ctx->pc = 0x4A18F0u;
    SET_GPR_U32(ctx, 31, 0x4A18F8u);
    ctx->pc = 0x4A18F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A18F0u;
    // 0x4a18f4: 0x79403  sra         $s2, $a3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 7), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9750u, 0x4A18F0u, 0x4A18F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A18F8u;
label_4a18f8:
    // 0x4a18f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a18f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a18fc: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A18FCu;
    {
        const bool branch_taken_0x4a18fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A18FCu;
        // 0x4a1900: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a18fc) {
            ctx->pc = 0x4A1948u;
            goto label_4a1948;
        }
    }
    ctx->pc = 0x4A1904u;
    // 0x4a1904: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A1904u;
    {
        const bool branch_taken_0x4a1904 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x4a1904) {
            ctx->pc = 0x4A1948u;
            goto label_4a1948;
        }
    }
    ctx->pc = 0x4A190Cu;
    // 0x4a190c: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4A190Cu;
    {
        const bool branch_taken_0x4a190c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a190c) {
            ctx->pc = 0x4A1910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A190Cu;
            // 0x4a1910: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A194Cu;
            goto label_4a194c;
        }
    }
    ctx->pc = 0x4A1914u;
    // 0x4a1914: 0x1a40000c  blez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x4A1914u;
    {
        const bool branch_taken_0x4a1914 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x4A1918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1914u;
        // 0x4a1918: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1914) {
            ctx->pc = 0x4A1948u;
            goto label_4a1948;
        }
    }
    ctx->pc = 0x4A191Cu;
    // 0x4a191c: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x4a191cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
label_4a1920:
    // 0x4a1920: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A1920u;
    SET_GPR_U32(ctx, 31, 0x4A1928u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A1920u, 0x4A1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1928u;
label_4a1928:
    // 0x4a1928: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x4a1928u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a192c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4a192cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4a1930: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x4a1930u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x4a1934: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x4a1934u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x4a1938: 0x72182a  slt         $v1, $v1, $s2
    ctx->pc = 0x4a1938u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x4a193c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4A193Cu;
    {
        const bool branch_taken_0x4a193c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A1940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A193Cu;
        // 0x4a1940: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a193c) {
            ctx->pc = 0x4A1920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1920;
        }
    }
    ctx->pc = 0x4A1944u;
    // 0x4a1944: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4a1944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4a1948:
    // 0x4a1948: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a1948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4a194c:
    // 0x4a194c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a194cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a1950: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a1950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1954: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a1954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1958: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a1958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a195c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a195cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1960: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1960u;
        // 0x4a1964: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1968u;
}
