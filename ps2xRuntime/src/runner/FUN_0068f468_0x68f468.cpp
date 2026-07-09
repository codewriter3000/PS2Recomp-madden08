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

// Function: FUN_0068f468
// Address: 0x68f468 - 0x68f550
void FUN_0068f468_0x68f468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068f468_0x68f468");
#endif

    switch (ctx->pc) {
        case 0x68f4b4u: goto label_68f4b4;
        case 0x68f4bcu: goto label_68f4bc;
        case 0x68f4f8u: goto label_68f4f8;
        case 0x68f520u: goto label_68f520;
        default: break;
    }

    ctx->pc = 0x68f468u;

    // 0x68f468: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x68f468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x68f46c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x68f46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x68f470: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x68f470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x68f474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68f474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f478: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x68f478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x68f47c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68f47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f480: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x68f480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x68f484: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x68f484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f488: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x68f488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x68f48c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x68f48cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f490: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x68f490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x68f494: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x68f494u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f498: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x68f498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x68f49c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x68f49cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4a0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x68f4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x68f4a4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x68f4a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f4ac: 0xc1a3c98  jal         func_68F260
    ctx->pc = 0x68F4ACu;
    SET_GPR_U32(ctx, 31, 0x68F4B4u);
    ctx->pc = 0x68F4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F4ACu;
    // 0x68f4b0: 0x160b82d  daddu       $s7, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F260u, 0x68F4ACu, 0x68F4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F4B4u;
label_68f4b4:
    // 0x68f4b4: 0xc1a007a  jal         func_6801E8
    ctx->pc = 0x68F4B4u;
    SET_GPR_U32(ctx, 31, 0x68F4BCu);
    ctx->pc = 0x6801E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801E8u, 0x68F4B4u, 0x68F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F4BCu;
label_68f4bc:
    // 0x68f4bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68f4bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68f4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f4c4: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x68F4C4u;
    {
        const bool branch_taken_0x68f4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F4C4u;
        // 0x68f4c8: 0x8f82af0c  lw          $v0, -0x50F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f4c4) {
            ctx->pc = 0x68F524u;
            goto label_68f524;
        }
    }
    ctx->pc = 0x68F4CCu;
    // 0x68f4cc: 0x9382af18  lbu         $v0, -0x50E8($gp)
    ctx->pc = 0x68f4ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946584)));
    // 0x68f4d0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x68F4D0u;
    {
        const bool branch_taken_0x68f4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F4D0u;
        // 0x68f4d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f4d0) {
            ctx->pc = 0x68F500u;
            goto label_68f500;
        }
    }
    ctx->pc = 0x68F4D8u;
    // 0x68f4d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68f4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x68f4dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4e0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x68f4e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4e4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x68f4e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4e8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x68f4e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4ec: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x68f4ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f4f0: 0xc1a3cce  jal         func_68F338
    ctx->pc = 0x68F4F0u;
    SET_GPR_U32(ctx, 31, 0x68F4F8u);
    ctx->pc = 0x68F4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F4F0u;
    // 0x68f4f4: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F338u, 0x68F4F0u, 0x68F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F4F8u;
label_68f4f8:
    // 0x68f4f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x68F4F8u;
    {
        const bool branch_taken_0x68f4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F4F8u;
        // 0x68f4fc: 0xa380af18  sb          $zero, -0x50E8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946584), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f4f8) {
            ctx->pc = 0x68F520u;
            goto label_68f520;
        }
    }
    ctx->pc = 0x68F500u;
label_68f500:
    // 0x68f500: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68f500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f504: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x68f504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f508: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x68f508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f50c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x68f50cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f510: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x68f510u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f514: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x68f514u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f518: 0xc1a3cfa  jal         func_68F3E8
    ctx->pc = 0x68F518u;
    SET_GPR_U32(ctx, 31, 0x68F520u);
    ctx->pc = 0x68F51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F518u;
    // 0x68f51c: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F3E8u, 0x68F518u, 0x68F520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F520u;
label_68f520:
    // 0x68f520: 0x8f82af0c  lw          $v0, -0x50F4($gp)
    ctx->pc = 0x68f520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946572)));
label_68f524:
    // 0x68f524: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x68f524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x68f528: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x68f528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68f52c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x68f52cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68f530: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x68f530u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68f534: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x68f534u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68f538: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x68f538u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68f53c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x68f53cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68f540: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x68f540u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68f544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f548: 0x3e00008  jr          $ra
    ctx->pc = 0x68F548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F548u;
        // 0x68f54c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F550u;
}
