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

// Function: FUN_00412220
// Address: 0x412220 - 0x4122c8
void FUN_00412220_0x412220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00412220_0x412220");
#endif

    switch (ctx->pc) {
        case 0x412238u: goto label_412238;
        case 0x412244u: goto label_412244;
        case 0x412254u: goto label_412254;
        case 0x412270u: goto label_412270;
        case 0x4122acu: goto label_4122ac;
        case 0x4122b4u: goto label_4122b4;
        default: break;
    }

    ctx->pc = 0x412220u;

    // 0x412220: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x412220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x412224: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x412224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x412228: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x412228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41222c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x41222cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x412230: 0xc104380  jal         func_410E00
    ctx->pc = 0x412230u;
    SET_GPR_U32(ctx, 31, 0x412238u);
    ctx->pc = 0x412234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412230u;
    // 0x412234: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x412230u, 0x412238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412238u;
label_412238:
    // 0x412238: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x412238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41223c: 0xc104912  jal         func_412448
    ctx->pc = 0x41223Cu;
    SET_GPR_U32(ctx, 31, 0x412244u);
    ctx->pc = 0x412240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41223Cu;
    // 0x412240: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412448u, 0x41223Cu, 0x412244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412244u;
label_412244:
    // 0x412244: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x412244u;
    {
        const bool branch_taken_0x412244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x412248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412244u;
        // 0x412248: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412244) {
            ctx->pc = 0x41225Cu;
            goto label_41225c;
        }
    }
    ctx->pc = 0x41224Cu;
    // 0x41224c: 0xc10484c  jal         func_412130
    ctx->pc = 0x41224Cu;
    SET_GPR_U32(ctx, 31, 0x412254u);
    ctx->pc = 0x412250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41224Cu;
    // 0x412250: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x41224Cu, 0x412254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412254u;
label_412254:
    // 0x412254: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x412254u;
    {
        const bool branch_taken_0x412254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x412258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412254u;
        // 0x412258: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412254) {
            ctx->pc = 0x4122B4u;
            goto label_4122b4;
        }
    }
    ctx->pc = 0x41225Cu;
label_41225c:
    // 0x41225c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41225cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412260: 0x24a54b90  addiu       $a1, $a1, 0x4B90
    ctx->pc = 0x412260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19344));
    // 0x412264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412268u;
    SET_GPR_U32(ctx, 31, 0x412270u);
    ctx->pc = 0x41226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412268u;
    // 0x41226c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412268u, 0x412270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412270u;
label_412270:
    // 0x412270: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x412270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412274: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x412274u;
    {
        const bool branch_taken_0x412274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x412278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412274u;
        // 0x412278: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412274) {
            ctx->pc = 0x412294u;
            goto label_412294;
        }
    }
    ctx->pc = 0x41227Cu;
    // 0x41227c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41227Cu;
    {
        const bool branch_taken_0x41227c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41227Cu;
        // 0x412280: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41227c) {
            ctx->pc = 0x412294u;
            goto label_412294;
        }
    }
    ctx->pc = 0x412284u;
    // 0x412284: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x412284u;
    {
        const bool branch_taken_0x412284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412284u;
        // 0x412288: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412284) {
            ctx->pc = 0x412294u;
            goto label_412294;
        }
    }
    ctx->pc = 0x41228Cu;
    // 0x41228c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41228Cu;
    {
        const bool branch_taken_0x41228c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41228c) {
            ctx->pc = 0x4122ACu;
            goto label_4122ac;
        }
    }
    ctx->pc = 0x412294u;
label_412294:
    // 0x412294: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41229c: 0x24a54bf0  addiu       $a1, $a1, 0x4BF0
    ctx->pc = 0x41229cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19440));
    // 0x4122a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4122a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4122a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4122A4u;
    SET_GPR_U32(ctx, 31, 0x4122ACu);
    ctx->pc = 0x4122A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4122A4u;
    // 0x4122a8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4122A4u, 0x4122ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4122ACu;
label_4122ac:
    // 0x4122ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4122ACu;
    SET_GPR_U32(ctx, 31, 0x4122B4u);
    ctx->pc = 0x4122B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4122ACu;
    // 0x4122b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4122ACu, 0x4122B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4122B4u;
label_4122b4:
    // 0x4122b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4122b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4122b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4122b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4122bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4122bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4122c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4122C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4122C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4122C0u;
        // 0x4122c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4122C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4122C8u;
}
