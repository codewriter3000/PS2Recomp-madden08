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

// Function: FUN_007b4210
// Address: 0x7b4210 - 0x7b42b8
void FUN_007b4210_0x7b4210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4210_0x7b4210");
#endif

    switch (ctx->pc) {
        case 0x7b4210u: goto label_7b4210;
        case 0x7b4214u: goto label_7b4214;
        case 0x7b4218u: goto label_7b4218;
        case 0x7b421cu: goto label_7b421c;
        case 0x7b4220u: goto label_7b4220;
        case 0x7b4224u: goto label_7b4224;
        case 0x7b4228u: goto label_7b4228;
        case 0x7b422cu: goto label_7b422c;
        case 0x7b4230u: goto label_7b4230;
        case 0x7b4234u: goto label_7b4234;
        case 0x7b4238u: goto label_7b4238;
        case 0x7b423cu: goto label_7b423c;
        case 0x7b4240u: goto label_7b4240;
        case 0x7b4244u: goto label_7b4244;
        case 0x7b4248u: goto label_7b4248;
        case 0x7b424cu: goto label_7b424c;
        case 0x7b4250u: goto label_7b4250;
        case 0x7b4254u: goto label_7b4254;
        case 0x7b4258u: goto label_7b4258;
        case 0x7b425cu: goto label_7b425c;
        case 0x7b4260u: goto label_7b4260;
        case 0x7b4264u: goto label_7b4264;
        case 0x7b4268u: goto label_7b4268;
        case 0x7b426cu: goto label_7b426c;
        case 0x7b4270u: goto label_7b4270;
        case 0x7b4274u: goto label_7b4274;
        case 0x7b4278u: goto label_7b4278;
        case 0x7b427cu: goto label_7b427c;
        case 0x7b4280u: goto label_7b4280;
        case 0x7b4284u: goto label_7b4284;
        case 0x7b4288u: goto label_7b4288;
        case 0x7b428cu: goto label_7b428c;
        case 0x7b4290u: goto label_7b4290;
        case 0x7b4294u: goto label_7b4294;
        case 0x7b4298u: goto label_7b4298;
        case 0x7b429cu: goto label_7b429c;
        case 0x7b42a0u: goto label_7b42a0;
        case 0x7b42a4u: goto label_7b42a4;
        case 0x7b42a8u: goto label_7b42a8;
        case 0x7b42acu: goto label_7b42ac;
        case 0x7b42b0u: goto label_7b42b0;
        case 0x7b42b4u: goto label_7b42b4;
        default: break;
    }

    ctx->pc = 0x7b4210u;

label_7b4210:
    // 0x7b4210: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b4210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7b4214:
    // 0x7b4214: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b4214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b4218:
    // 0x7b4218: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b4218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7b421c:
    // 0x7b421c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b421cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7b4220:
    // 0x7b4220: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x7b4220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7b4224:
    // 0x7b4224: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7b4224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7b4228:
    // 0x7b4228: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7b4228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b422c:
    // 0x7b422c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7b422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7b4230:
    // 0x7b4230: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7b4230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b4234:
    // 0x7b4234: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b4234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7b4238:
    // 0x7b4238: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7b4238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b423c:
    // 0x7b423c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7b423cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7b4240:
    // 0x7b4240: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_7b4244:
    if (ctx->pc == 0x7B4244u) {
        ctx->pc = 0x7B4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4240u;
        // 0x7b4244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4248u;
        goto label_7b4248;
    }
    ctx->pc = 0x7B4240u;
    {
        const bool branch_taken_0x7b4240 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4240u;
        // 0x7b4244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4240) {
            ctx->pc = 0x7B428Cu;
            goto label_7b428c;
        }
    }
    ctx->pc = 0x7B4248u;
label_7b4248:
    // 0x7b4248: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b424c:
    // 0x7b424c: 0x24552ae8  addiu       $s5, $v0, 0x2AE8
    ctx->pc = 0x7b424cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b4250:
    // 0x7b4250: 0x6230002  bgezl       $s1, . + 4 + (0x2 << 2)
label_7b4254:
    if (ctx->pc == 0x7B4254u) {
        ctx->pc = 0x7B4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4250u;
        // 0x7b4254: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4258u;
        goto label_7b4258;
    }
    ctx->pc = 0x7B4250u;
    {
        const bool branch_taken_0x7b4250 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x7b4250) {
            ctx->pc = 0x7B4254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4250u;
            // 0x7b4254: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B425Cu;
            goto label_7b425c;
        }
    }
    ctx->pc = 0x7B4258u;
label_7b4258:
    // 0x7b4258: 0x8cb00008  lw          $s0, 0x8($a1)
    ctx->pc = 0x7b4258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7b425c:
    // 0x7b425c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7b4260:
    if (ctx->pc == 0x7B4260u) {
        ctx->pc = 0x7B4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B425Cu;
        // 0x7b4260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4264u;
        goto label_7b4264;
    }
    ctx->pc = 0x7B425Cu;
    {
        const bool branch_taken_0x7b425c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B425Cu;
        // 0x7b4260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b425c) {
            ctx->pc = 0x7B426Cu;
            goto label_7b426c;
        }
    }
    ctx->pc = 0x7B4264u;
label_7b4264:
    // 0x7b4264: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x7b4264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
label_7b4268:
    // 0x7b4268: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x7b4268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7b426c:
    // 0x7b426c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7b426cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b4270:
    // 0x7b4270: 0x240f809  jalr        $s2
label_7b4274:
    if (ctx->pc == 0x7B4274u) {
        ctx->pc = 0x7B4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4270u;
        // 0x7b4274: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4278u;
        goto label_7b4278;
    }
    ctx->pc = 0x7B4270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x7B4278u);
        ctx->pc = 0x7B4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4270u;
        // 0x7b4274: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4270u, 0x7B4278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4278u;
label_7b4278:
    // 0x7b4278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b4278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b427c:
    // 0x7b427c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7b4280:
    if (ctx->pc == 0x7B4280u) {
        ctx->pc = 0x7B4280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B427Cu;
        // 0x7b4280: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4284u;
        goto label_7b4284;
    }
    ctx->pc = 0x7B427Cu;
    {
        const bool branch_taken_0x7b427c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B427Cu;
        // 0x7b4280: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b427c) {
            ctx->pc = 0x7B428Cu;
            goto label_7b428c;
        }
    }
    ctx->pc = 0x7B4284u;
label_7b4284:
    // 0x7b4284: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
label_7b4288:
    if (ctx->pc == 0x7B4288u) {
        ctx->pc = 0x7B428Cu;
        goto label_7b428c;
    }
    ctx->pc = 0x7B4284u;
    {
        const bool branch_taken_0x7b4284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b4284) {
            ctx->pc = 0x7B4250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4250;
        }
    }
    ctx->pc = 0x7B428Cu;
label_7b428c:
    // 0x7b428c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7b428cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7b4290:
    // 0x7b4290: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7b4290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b4294:
    // 0x7b4294: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7b4294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4298:
    // 0x7b4298: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7b4298u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_7b429c:
    // 0x7b429c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7b429cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b42a0:
    // 0x7b42a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7b42a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b42a4:
    // 0x7b42a4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7b42a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b42a8:
    // 0x7b42a8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7b42a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b42ac:
    // 0x7b42ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b42acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b42b0:
    // 0x7b42b0: 0x3e00008  jr          $ra
label_7b42b4:
    if (ctx->pc == 0x7B42B4u) {
        ctx->pc = 0x7B42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42B0u;
        // 0x7b42b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B42B8u;
        goto label_fallthrough_0x7b42b0;
    }
    ctx->pc = 0x7B42B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42B0u;
        // 0x7b42b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B42B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b42b0:
    ctx->pc = 0x7B42B8u;
}
