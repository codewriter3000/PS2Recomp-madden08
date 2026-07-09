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

// Function: sub_0053C1E0
// Address: 0x53c1e0 - 0x53c2d0
void sub_0053C1E0_0x53c1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053C1E0_0x53c1e0");
#endif

    switch (ctx->pc) {
        case 0x53c238u: goto label_53c238;
        case 0x53c240u: goto label_53c240;
        default: break;
    }

    ctx->pc = 0x53c1e0u;

    // 0x53c1e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53c1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53c1e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x53c1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x53c1e8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x53c1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x53c1ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x53c1ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c1f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x53c1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53c1f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x53c1f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c1f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53c1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x53c1fc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x53c1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53c200: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x53c200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x53c204: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x53c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x53c208: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x53C208u;
    {
        const bool branch_taken_0x53c208 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C208u;
        // 0x53c20c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c208) {
            ctx->pc = 0x53C2A0u;
            goto label_53c2a0;
        }
    }
    ctx->pc = 0x53C210u;
    // 0x53c210: 0x96950004  lhu         $s5, 0x4($s4)
    ctx->pc = 0x53c210u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x53c214: 0x12a00022  beqz        $s5, . + 4 + (0x22 << 2)
    ctx->pc = 0x53C214u;
    {
        const bool branch_taken_0x53c214 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C214u;
        // 0x53c218: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c214) {
            ctx->pc = 0x53C2A0u;
            goto label_53c2a0;
        }
    }
    ctx->pc = 0x53C21Cu;
    // 0x53c21c: 0x3c134243  lui         $s3, 0x4243
    ctx->pc = 0x53c21cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)16963 << 16));
    // 0x53c220: 0x3c124746  lui         $s2, 0x4746
    ctx->pc = 0x53c220u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18246 << 16));
    // 0x53c224: 0x3c115346  lui         $s1, 0x5346
    ctx->pc = 0x53c224u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21318 << 16));
    // 0x53c228: 0x36734f41  ori         $s3, $s3, 0x4F41
    ctx->pc = 0x53c228u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)20289);
    // 0x53c22c: 0x36524e50  ori         $s2, $s2, 0x4E50
    ctx->pc = 0x53c22cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)20048);
    // 0x53c230: 0x3631414e  ori         $s1, $s1, 0x414E
    ctx->pc = 0x53c230u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16718);
    // 0x53c234: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53c234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_53c238:
    // 0x53c238: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x53C238u;
    SET_GPR_U32(ctx, 31, 0x53C240u);
    ctx->pc = 0x53C23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C238u;
    // 0x53c23c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x53C238u, 0x53C240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C240u;
label_53c240:
    // 0x53c240: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x53C240u;
    {
        const bool branch_taken_0x53c240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53c240) {
            ctx->pc = 0x53C244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C240u;
            // 0x53c244: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C290u;
            goto label_53c290;
        }
    }
    ctx->pc = 0x53C248u;
    // 0x53c248: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x53c248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53c24c: 0x3c024746  lui         $v0, 0x4746
    ctx->pc = 0x53c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18246 << 16));
    // 0x53c250: 0x3442414e  ori         $v0, $v0, 0x414E
    ctx->pc = 0x53c250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16718);
    // 0x53c254: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x53C254u;
    {
        const bool branch_taken_0x53c254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C254u;
        // 0x53c258: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c254) {
            ctx->pc = 0x53C284u;
            goto label_53c284;
        }
    }
    ctx->pc = 0x53C25Cu;
    // 0x53c25c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53C25Cu;
    {
        const bool branch_taken_0x53c25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53c25c) {
            ctx->pc = 0x53C274u;
            goto label_53c274;
        }
    }
    ctx->pc = 0x53C264u;
    // 0x53c264: 0x10730007  beq         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x53C264u;
    {
        const bool branch_taken_0x53c264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x53C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C264u;
        // 0x53c268: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c264) {
            ctx->pc = 0x53C284u;
            goto label_53c284;
        }
    }
    ctx->pc = 0x53C26Cu;
    // 0x53c26c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x53C26Cu;
    {
        const bool branch_taken_0x53c26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C26Cu;
        // 0x53c270: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c26c) {
            ctx->pc = 0x53C294u;
            goto label_53c294;
        }
    }
    ctx->pc = 0x53C274u;
label_53c274:
    // 0x53c274: 0x10720004  beq         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x53C274u;
    {
        const bool branch_taken_0x53c274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x53C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C274u;
        // 0x53c278: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c274) {
            ctx->pc = 0x53C288u;
            goto label_53c288;
        }
    }
    ctx->pc = 0x53C27Cu;
    // 0x53c27c: 0x14710004  bne         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x53C27Cu;
    {
        const bool branch_taken_0x53c27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x53C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C27Cu;
        // 0x53c280: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c27c) {
            ctx->pc = 0x53C290u;
            goto label_53c290;
        }
    }
    ctx->pc = 0x53C284u;
label_53c284:
    // 0x53c284: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x53c284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_53c288:
    // 0x53c288: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x53c288u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53c28c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_53c290:
    // 0x53c290: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x53c290u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_53c294:
    // 0x53c294: 0x215182b  sltu        $v1, $s0, $s5
    ctx->pc = 0x53c294u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x53c298: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x53C298u;
    {
        const bool branch_taken_0x53c298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C298u;
        // 0x53c29c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c298) {
            ctx->pc = 0x53C238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53c238;
        }
    }
    ctx->pc = 0x53C2A0u;
label_53c2a0:
    // 0x53c2a0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x53c2a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c2a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x53c2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53c2a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53c2a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53c2ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53c2acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53c2b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x53c2b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53c2b4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x53c2b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53c2b8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x53c2b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53c2bc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x53c2bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53c2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53c2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53c2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x53C2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C2C4u;
        // 0x53c2c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C2CCu;
    // 0x53c2cc: 0x0  nop
    ctx->pc = 0x53c2ccu;
    // NOP
}
