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

// Function: sub_0077E1F0
// Address: 0x77e1f0 - 0x77e300
void sub_0077E1F0_0x77e1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077E1F0_0x77e1f0");
#endif

    switch (ctx->pc) {
        case 0x77e218u: goto label_77e218;
        case 0x77e238u: goto label_77e238;
        case 0x77e270u: goto label_77e270;
        case 0x77e2a0u: goto label_77e2a0;
        default: break;
    }

    ctx->pc = 0x77e1f0u;

    // 0x77e1f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x77e1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x77e1f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x77e1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x77e1f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x77e1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x77e1fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x77e1fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e200: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77e200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e204: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x77e204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x77e208: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x77e208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x77e20c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77e20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e210: 0xc1df852  jal         func_77E148
    ctx->pc = 0x77E210u;
    SET_GPR_U32(ctx, 31, 0x77E218u);
    ctx->pc = 0x77E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E210u;
    // 0x77e214: 0x3c050400  lui         $a1, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1024 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E148u, 0x77E210u, 0x77E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E218u;
label_77e218:
    // 0x77e218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77e218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e21c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x77e21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77e220: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x77e220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x77e224: 0x24842dd8  addiu       $a0, $a0, 0x2DD8
    ctx->pc = 0x77e224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11736));
    // 0x77e228: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x77e228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e22c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x77e22cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x77e230: 0xc1df7fa  jal         func_77DFE8
    ctx->pc = 0x77E230u;
    SET_GPR_U32(ctx, 31, 0x77E238u);
    ctx->pc = 0x77E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E230u;
    // 0x77e234: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DFE8u, 0x77E230u, 0x77E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E238u;
label_77e238:
    // 0x77e238: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x77e238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x77e23c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x77e23cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x77e240: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77e240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77e244: 0x8c422dd8  lw          $v0, 0x2DD8($v0)
    ctx->pc = 0x77e244u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912DD8u));
    // 0x77e248: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x77e248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x77e24c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x77e24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x77e250: 0x8e2b0000  lw          $t3, 0x0($s1)
    ctx->pc = 0x77e250u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77e254: 0x11600023  beqz        $t3, . + 4 + (0x23 << 2)
    ctx->pc = 0x77E254u;
    {
        const bool branch_taken_0x77e254 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E254u;
        // 0x77e258: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e254) {
            ctx->pc = 0x77E2E4u;
            goto label_77e2e4;
        }
    }
    ctx->pc = 0x77E25Cu;
    // 0x77e25c: 0x264c0034  addiu       $t4, $s2, 0x34
    ctx->pc = 0x77e25cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x77e260: 0x240e0018  addiu       $t6, $zero, 0x18
    ctx->pc = 0x77e260u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77e264: 0x3c0d0400  lui         $t5, 0x400
    ctx->pc = 0x77e264u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1024 << 16));
    // 0x77e268: 0xae2018  mult        $a0, $a1, $t6
    ctx->pc = 0x77e268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x77e26c: 0x0  nop
    ctx->pc = 0x77e26cu;
    // NOP
label_77e270:
    // 0x77e270: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x77e270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77e274: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x77e274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x77e278: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x77e278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77e27c: 0x4d1024  and         $v0, $v0, $t5
    ctx->pc = 0x77e27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 13));
    // 0x77e280: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x77E280u;
    {
        const bool branch_taken_0x77e280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E280u;
        // 0x77e284: 0x24aa0001  addiu       $t2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e280) {
            ctx->pc = 0x77E2D4u;
            goto label_77e2d4;
        }
    }
    ctx->pc = 0x77E288u;
    // 0x77e288: 0xa4800008  sh          $zero, 0x8($a0)
    ctx->pc = 0x77e288u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x77e28c: 0x541c0  sll         $t0, $a1, 7
    ctx->pc = 0x77e28cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x77e290: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77e290u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e294: 0x3c093f00  lui         $t1, 0x3F00
    ctx->pc = 0x77e294u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16128 << 16));
    // 0x77e298: 0x35290fff  ori         $t1, $t1, 0xFFF
    ctx->pc = 0x77e298u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)4095);
    // 0x77e29c: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x77e29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_77e2a0:
    // 0x77e2a0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x77e2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77e2a4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x77e2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x77e2a8: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x77e2a8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77e2ac: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x77e2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x77e2b0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x77e2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x77e2b4: 0x2ce50002  sltiu       $a1, $a3, 0x2
    ctx->pc = 0x77e2b4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x77e2b8: 0xfc640040  sd          $a0, 0x40($v1)
    ctx->pc = 0x77e2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 64), GPR_U64(ctx, 4));
    // 0x77e2bc: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x77e2bcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x77e2c0: 0xfc620050  sd          $v0, 0x50($v1)
    ctx->pc = 0x77e2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 80), GPR_U64(ctx, 2));
    // 0x77e2c4: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x77e2c4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77e2c8: 0xfc690020  sd          $t1, 0x20($v1)
    ctx->pc = 0x77e2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 32), GPR_U64(ctx, 9));
    // 0x77e2cc: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x77E2CCu;
    {
        const bool branch_taken_0x77e2cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E2CCu;
        // 0x77e2d0: 0xfc640060  sd          $a0, 0x60($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 96), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e2cc) {
            ctx->pc = 0x77E2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e2a0;
        }
    }
    ctx->pc = 0x77E2D4u;
label_77e2d4:
    // 0x77e2d4: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x77e2d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e2d8: 0xab102b  sltu        $v0, $a1, $t3
    ctx->pc = 0x77e2d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x77e2dc: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x77E2DCu;
    {
        const bool branch_taken_0x77e2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77e2dc) {
            ctx->pc = 0x77E2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77E2DCu;
            // 0x77e2e0: 0xae2018  mult        $a0, $a1, $t6 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x77E270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e270;
        }
    }
    ctx->pc = 0x77E2E4u;
label_77e2e4:
    // 0x77e2e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x77e2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77e2e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x77e2e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77e2ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x77e2ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77e2f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x77e2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77e2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x77E2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E2F4u;
        // 0x77e2f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E2FCu;
    // 0x77e2fc: 0x0  nop
    ctx->pc = 0x77e2fcu;
    // NOP
}
