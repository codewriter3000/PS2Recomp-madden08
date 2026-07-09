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

// Function: FUN_0065d200
// Address: 0x65d200 - 0x65d2c8
void FUN_0065d200_0x65d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d200_0x65d200");
#endif

    switch (ctx->pc) {
        case 0x65d248u: goto label_65d248;
        case 0x65d260u: goto label_65d260;
        case 0x65d274u: goto label_65d274;
        case 0x65d288u: goto label_65d288;
        case 0x65d298u: goto label_65d298;
        case 0x65d2acu: goto label_65d2ac;
        default: break;
    }

    ctx->pc = 0x65d200u;

    // 0x65d200: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x65d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x65d204: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d208: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x65d208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x65d20c: 0x27a40042  addiu       $a0, $sp, 0x42
    ctx->pc = 0x65d20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x65d210: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x65d210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x65d214: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d218: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x65d218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x65d21c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d21cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d220: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x65d220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x65d224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d228: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d228u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d22c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d22cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d230: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d230u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d234: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x65d234u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d238: 0xa3a70041  sb          $a3, 0x41($sp)
    ctx->pc = 0x65d238u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d23c: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x65d23cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65d240: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D240u;
    SET_GPR_U32(ctx, 31, 0x65D248u);
    ctx->pc = 0x65D244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D240u;
    // 0x65d244: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D240u, 0x65D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D248u;
label_65d248:
    // 0x65d248: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d24c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d24cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d250: 0x24a5c160  addiu       $a1, $a1, -0x3EA0
    ctx->pc = 0x65d250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951264));
    // 0x65d254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D258u;
    SET_GPR_U32(ctx, 31, 0x65D260u);
    ctx->pc = 0x65D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D258u;
    // 0x65d25c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D258u, 0x65D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D260u;
label_65d260:
    // 0x65d260: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d264: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65D264u;
    {
        const bool branch_taken_0x65d264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65d264) {
            ctx->pc = 0x65D290u;
            goto label_65d290;
        }
    }
    ctx->pc = 0x65D26Cu;
    // 0x65d26c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D26Cu;
    SET_GPR_U32(ctx, 31, 0x65D274u);
    ctx->pc = 0x65D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D26Cu;
    // 0x65d270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D26Cu, 0x65D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D274u;
label_65d274:
    // 0x65d274: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d27c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d27cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d280: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D280u;
    SET_GPR_U32(ctx, 31, 0x65D288u);
    ctx->pc = 0x65D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D280u;
    // 0x65d284: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D280u, 0x65D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D288u;
label_65d288:
    // 0x65d288: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65D288u;
    {
        const bool branch_taken_0x65d288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D288u;
        // 0x65d28c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d288) {
            ctx->pc = 0x65D2B0u;
            goto label_65d2b0;
        }
    }
    ctx->pc = 0x65D290u;
label_65d290:
    // 0x65d290: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D290u;
    SET_GPR_U32(ctx, 31, 0x65D298u);
    ctx->pc = 0x65D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D290u;
    // 0x65d294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D290u, 0x65D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D298u;
label_65d298:
    // 0x65d298: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d29c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d2a0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d2a4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D2A4u;
    SET_GPR_U32(ctx, 31, 0x65D2ACu);
    ctx->pc = 0x65D2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D2A4u;
    // 0x65d2a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D2A4u, 0x65D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D2ACu;
label_65d2ac:
    // 0x65d2ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65d2b0:
    // 0x65d2b0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x65d2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65d2b4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x65d2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65d2b8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x65d2b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65d2bc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x65d2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x65D2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D2C0u;
        // 0x65d2c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D2C8u;
}
