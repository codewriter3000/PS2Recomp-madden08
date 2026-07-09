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

// Function: FUN_00817238
// Address: 0x817238 - 0x8172e8
void FUN_00817238_0x817238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00817238_0x817238");
#endif

    switch (ctx->pc) {
        case 0x817280u: goto label_817280;
        case 0x8172acu: goto label_8172ac;
        default: break;
    }

    ctx->pc = 0x817238u;

    // 0x817238: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x817238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x81723c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x81723cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x817240: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x817240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x817244: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x817244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817248: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x817248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x81724c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81724cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817250: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x817250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x817254: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x817254u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x817258: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x817258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x81725c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x81725cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817260: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x817260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x817264: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x817264u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817268: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x817268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x81726c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81726cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x817270: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x817270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x817274: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x817274u;
    {
        const bool branch_taken_0x817274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817274u;
        // 0x817278: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817274) {
            ctx->pc = 0x8172C0u;
            goto label_8172c0;
        }
    }
    ctx->pc = 0x81727Cu;
    // 0x81727c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x81727cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_817280:
    // 0x817280: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x817280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x817284: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x817284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x817288: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x817288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81728c: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x81728cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x817290: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x817290u;
    {
        const bool branch_taken_0x817290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x817294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817290u;
        // 0x817294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817290) {
            ctx->pc = 0x8172ACu;
            goto label_8172ac;
        }
    }
    ctx->pc = 0x817298u;
    // 0x817298: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x817298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81729c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x81729cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8172a0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x8172a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8172a4: 0xc205c58  jal         func_817160
    ctx->pc = 0x8172A4u;
    SET_GPR_U32(ctx, 31, 0x8172ACu);
    ctx->pc = 0x8172A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8172A4u;
    // 0x8172a8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x8172A4u, 0x8172ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8172ACu;
label_8172ac:
    // 0x8172ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8172acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8172b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x8172b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8172b4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x8172b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8172b8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x8172B8u;
    {
        const bool branch_taken_0x8172b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8172BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8172B8u;
        // 0x8172bc: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8172b8) {
            ctx->pc = 0x817280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_817280;
        }
    }
    ctx->pc = 0x8172C0u;
label_8172c0:
    // 0x8172c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x8172c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8172c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x8172c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8172c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x8172c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8172cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x8172ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8172d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x8172d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8172d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x8172d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8172d8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x8172d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8172dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8172dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8172e0: 0x3e00008  jr          $ra
    ctx->pc = 0x8172E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8172E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8172E0u;
        // 0x8172e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8172E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8172E8u;
}
