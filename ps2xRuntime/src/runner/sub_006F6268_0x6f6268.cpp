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

// Function: sub_006F6268
// Address: 0x6f6268 - 0x6f62d0
void sub_006F6268_0x6f6268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F6268_0x6f6268");
#endif

    switch (ctx->pc) {
        case 0x6f6268u: goto label_6f6268;
        case 0x6f626cu: goto label_6f626c;
        case 0x6f6270u: goto label_6f6270;
        case 0x6f6274u: goto label_6f6274;
        case 0x6f6278u: goto label_6f6278;
        case 0x6f627cu: goto label_6f627c;
        case 0x6f6280u: goto label_6f6280;
        case 0x6f6284u: goto label_6f6284;
        case 0x6f6288u: goto label_6f6288;
        case 0x6f628cu: goto label_6f628c;
        case 0x6f6290u: goto label_6f6290;
        case 0x6f6294u: goto label_6f6294;
        case 0x6f6298u: goto label_6f6298;
        case 0x6f629cu: goto label_6f629c;
        case 0x6f62a0u: goto label_6f62a0;
        case 0x6f62a4u: goto label_6f62a4;
        case 0x6f62a8u: goto label_6f62a8;
        case 0x6f62acu: goto label_6f62ac;
        case 0x6f62b0u: goto label_6f62b0;
        case 0x6f62b4u: goto label_6f62b4;
        case 0x6f62b8u: goto label_6f62b8;
        case 0x6f62bcu: goto label_6f62bc;
        case 0x6f62c0u: goto label_6f62c0;
        case 0x6f62c4u: goto label_6f62c4;
        case 0x6f62c8u: goto label_6f62c8;
        case 0x6f62ccu: goto label_6f62cc;
        default: break;
    }

    ctx->pc = 0x6f6268u;

label_6f6268:
    // 0x6f6268: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f6268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_6f626c:
    // 0x6f626c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6f626cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_6f6270:
    // 0x6f6270: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x6f6270u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_6f6274:
    // 0x6f6274: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f6274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_6f6278:
    // 0x6f6278: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f6278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_6f627c:
    // 0x6f627c: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x6f627cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_6f6280:
    // 0x6f6280: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_6f6284:
    if (ctx->pc == 0x6F6284u) {
        ctx->pc = 0x6F6284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6280u;
        // 0x6f6284: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6288u;
        goto label_6f6288;
    }
    ctx->pc = 0x6F6280u;
    {
        const bool branch_taken_0x6f6280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6280u;
        // 0x6f6284: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6280) {
            ctx->pc = 0x6F62B4u;
            goto label_6f62b4;
        }
    }
    ctx->pc = 0x6F6288u;
label_6f6288:
    // 0x6f6288: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f6288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f628c:
    // 0x6f628c: 0x2411001a  addiu       $s1, $zero, 0x1A
    ctx->pc = 0x6f628cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_6f6290:
    // 0x6f6290: 0x2450d8c8  addiu       $s0, $v0, -0x2738
    ctx->pc = 0x6f6290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957256));
label_6f6294:
    // 0x6f6294: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6f6294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6f6298:
    // 0x6f6298: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f6298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f629c:
    // 0x6f629c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6f629cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_6f62a0:
    // 0x6f62a0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6f62a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_6f62a4:
    // 0x6f62a4: 0x40f809  jalr        $v0
label_6f62a8:
    if (ctx->pc == 0x6F62A8u) {
        ctx->pc = 0x6F62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F62A4u;
        // 0x6f62a8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F62ACu;
        goto label_6f62ac;
    }
    ctx->pc = 0x6F62A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F62ACu);
        ctx->pc = 0x6F62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F62A4u;
        // 0x6f62a8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F62A4u, 0x6F62ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F62ACu;
label_6f62ac:
    // 0x6f62ac: 0x623fffa  bgezl       $s1, . + 4 + (-0x6 << 2)
label_6f62b0:
    if (ctx->pc == 0x6F62B0u) {
        ctx->pc = 0x6F62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F62ACu;
        // 0x6f62b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F62B4u;
        goto label_6f62b4;
    }
    ctx->pc = 0x6F62ACu;
    {
        const bool branch_taken_0x6f62ac = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x6f62ac) {
            ctx->pc = 0x6F62B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F62ACu;
            // 0x6f62b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F6298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6298;
        }
    }
    ctx->pc = 0x6F62B4u;
label_6f62b4:
    // 0x6f62b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f62b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f62b8:
    // 0x6f62b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f62b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f62bc:
    // 0x6f62bc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6f62bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6f62c0:
    // 0x6f62c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f62c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f62c4:
    // 0x6f62c4: 0x3e00008  jr          $ra
label_6f62c8:
    if (ctx->pc == 0x6F62C8u) {
        ctx->pc = 0x6F62C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F62C4u;
        // 0x6f62c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F62CCu;
        goto label_6f62cc;
    }
    ctx->pc = 0x6F62C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F62C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F62C4u;
        // 0x6f62c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F62C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F62CCu;
label_6f62cc:
    // 0x6f62cc: 0x0  nop
    ctx->pc = 0x6f62ccu;
    // NOP
}
