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

// Function: sub_0025F460
// Address: 0x25f460 - 0x25f510
void sub_0025F460_0x25f460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F460_0x25f460");
#endif

    switch (ctx->pc) {
        case 0x25f4acu: goto label_25f4ac;
        case 0x25f4c4u: goto label_25f4c4;
        case 0x25f4e4u: goto label_25f4e4;
        default: break;
    }

    ctx->pc = 0x25f460u;

    // 0x25f460: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x25f460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x25f464: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f468: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x25f468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x25f46c: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x25f46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x25f470: 0x245051d0  addiu       $s0, $v0, 0x51D0
    ctx->pc = 0x25f470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 20944));
    // 0x25f474: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x25f474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x25f478: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25f478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f47c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x25f47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x25f480: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x25f480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f484: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x25f484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x25f488: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x25f488u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f48c: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x25f48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x25f490: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x25f490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f494: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x25f494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x25f498: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x25f498u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f49c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x25f49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x25f4a0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x25f4a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4a4: 0xc097d7c  jal         func_25F5F0
    ctx->pc = 0x25F4A4u;
    SET_GPR_U32(ctx, 31, 0x25F4ACu);
    ctx->pc = 0x25F4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F4A4u;
    // 0x25f4a8: 0x8e0400a0  lw          $a0, 0xA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F5F0u, 0x25F4A4u, 0x25F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F4ACu;
label_25f4ac:
    // 0x25f4ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25F4ACu;
    {
        const bool branch_taken_0x25f4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4ACu;
        // 0x25f4b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f4ac) {
            ctx->pc = 0x25F4E4u;
            goto label_25f4e4;
        }
    }
    ctx->pc = 0x25F4B4u;
    // 0x25f4b4: 0x8e0500a4  lw          $a1, 0xA4($s0)
    ctx->pc = 0x25f4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x25f4b8: 0x8e0400a0  lw          $a0, 0xA0($s0)
    ctx->pc = 0x25f4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x25f4bc: 0xc11c022  jal         func_470088
    ctx->pc = 0x25F4BCu;
    SET_GPR_U32(ctx, 31, 0x25F4C4u);
    ctx->pc = 0x25F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F4BCu;
    // 0x25f4c0: 0x2407010a  addiu       $a3, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470088u, 0x25F4BCu, 0x25F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F4C4u;
label_25f4c4:
    // 0x25f4c4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x25f4c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4c8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25f4c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x25f4ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4d0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x25f4d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4d4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x25f4d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4d8: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x25f4d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f4dc: 0xc11c072  jal         func_4701C8
    ctx->pc = 0x25F4DCu;
    SET_GPR_U32(ctx, 31, 0x25F4E4u);
    ctx->pc = 0x25F4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F4DCu;
    // 0x25f4e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4701C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4701C8u, 0x25F4DCu, 0x25F4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F4E4u;
label_25f4e4:
    // 0x25f4e4: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x25f4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x25f4e8: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x25f4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x25f4ec: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x25f4ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x25f4f0: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x25f4f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x25f4f4: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x25f4f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x25f4f8: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x25f4f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x25f4fc: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x25f4fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x25f500: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x25f500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x25f504: 0x3e00008  jr          $ra
    ctx->pc = 0x25F504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F504u;
        // 0x25f508: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F50Cu;
    // 0x25f50c: 0x0  nop
    ctx->pc = 0x25f50cu;
    // NOP
}
