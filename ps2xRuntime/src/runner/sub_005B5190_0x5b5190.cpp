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

// Function: sub_005B5190
// Address: 0x5b5190 - 0x5b5268
void sub_005B5190_0x5b5190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B5190_0x5b5190");
#endif

    switch (ctx->pc) {
        case 0x5b51e4u: goto label_5b51e4;
        case 0x5b51f4u: goto label_5b51f4;
        default: break;
    }

    ctx->pc = 0x5b5190u;

    // 0x5b5190: 0x27bde3a0  addiu       $sp, $sp, -0x1C60
    ctx->pc = 0x5b5190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294960032));
    // 0x5b5194: 0x7fb01c50  sq          $s0, 0x1C50($sp)
    ctx->pc = 0x5b5194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7248), GPR_VEC(ctx, 16));
    // 0x5b5198: 0x7fb11c40  sq          $s1, 0x1C40($sp)
    ctx->pc = 0x5b5198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7232), GPR_VEC(ctx, 17));
    // 0x5b519c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5b519cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51a0: 0x7fb21c30  sq          $s2, 0x1C30($sp)
    ctx->pc = 0x5b51a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7216), GPR_VEC(ctx, 18));
    // 0x5b51a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5b51a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b51a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51ac: 0x7fb31c20  sq          $s3, 0x1C20($sp)
    ctx->pc = 0x5b51acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7200), GPR_VEC(ctx, 19));
    // 0x5b51b0: 0x7fb41c10  sq          $s4, 0x1C10($sp)
    ctx->pc = 0x5b51b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7184), GPR_VEC(ctx, 20));
    // 0x5b51b4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5b51b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5b51b8: 0x7fb51c00  sq          $s5, 0x1C00($sp)
    ctx->pc = 0x5b51b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7168), GPR_VEC(ctx, 21));
    // 0x5b51bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5b51bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51c0: 0x7fb61bf0  sq          $s6, 0x1BF0($sp)
    ctx->pc = 0x5b51c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7152), GPR_VEC(ctx, 22));
    // 0x5b51c4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x5b51c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51c8: 0xffbf1be0  sd          $ra, 0x1BE0($sp)
    ctx->pc = 0x5b51c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 7136), GPR_U64(ctx, 31));
    // 0x5b51cc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5b51ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51d0: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x5b51d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51d4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x5b51d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51d8: 0x24a5a958  addiu       $a1, $a1, -0x56A8
    ctx->pc = 0x5b51d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945112));
    // 0x5b51dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5B51DCu;
    SET_GPR_U32(ctx, 31, 0x5B51E4u);
    ctx->pc = 0x5B51E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B51DCu;
    // 0x5b51e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5B51DCu, 0x5B51E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B51E4u;
label_5b51e4:
    // 0x5b51e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b51e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5b51e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b51ec: 0xc16c52e  jal         func_5B14B8
    ctx->pc = 0x5B51ECu;
    SET_GPR_U32(ctx, 31, 0x5B51F4u);
    ctx->pc = 0x5B51F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B51ECu;
    // 0x5b51f0: 0x24061bd4  addiu       $a2, $zero, 0x1BD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B14B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B14B8u, 0x5B51ECu, 0x5B51F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B51F4u;
label_5b51f4:
    // 0x5b51f4: 0x26420258  addiu       $v0, $s2, 0x258
    ctx->pc = 0x5b51f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 600));
    // 0x5b51f8: 0x26430020  addiu       $v1, $s2, 0x20
    ctx->pc = 0x5b51f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x5b51fc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5b51fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5b5200: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5200u;
    {
        const bool branch_taken_0x5b5200 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5200u;
        // 0x5b5204: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5200) {
            ctx->pc = 0x5B5210u;
            goto label_5b5210;
        }
    }
    ctx->pc = 0x5B5208u;
    // 0x5b5208: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5b5208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5b520c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x5b520cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_5b5210:
    // 0x5b5210: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5210u;
    {
        const bool branch_taken_0x5b5210 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b5210) {
            ctx->pc = 0x5B5220u;
            goto label_5b5220;
        }
    }
    ctx->pc = 0x5B5218u;
    // 0x5b5218: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5b5218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x5b521c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5b521cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_5b5220:
    // 0x5b5220: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5220u;
    {
        const bool branch_taken_0x5b5220 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b5220) {
            ctx->pc = 0x5B5230u;
            goto label_5b5230;
        }
    }
    ctx->pc = 0x5B5228u;
    // 0x5b5228: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x5b5228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5b522c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x5b522cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_5b5230:
    // 0x5b5230: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5230u;
    {
        const bool branch_taken_0x5b5230 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5230u;
        // 0x5b5234: 0x7bb01c50  lq          $s0, 0x1C50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 7248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5230) {
            ctx->pc = 0x5B5240u;
            goto label_5b5240;
        }
    }
    ctx->pc = 0x5B5238u;
    // 0x5b5238: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x5b5238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5b523c: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x5b523cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_5b5240:
    // 0x5b5240: 0x7bb11c40  lq          $s1, 0x1C40($sp)
    ctx->pc = 0x5b5240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 7232)));
    // 0x5b5244: 0x7bb21c30  lq          $s2, 0x1C30($sp)
    ctx->pc = 0x5b5244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 7216)));
    // 0x5b5248: 0x7bb31c20  lq          $s3, 0x1C20($sp)
    ctx->pc = 0x5b5248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 7200)));
    // 0x5b524c: 0x7bb41c10  lq          $s4, 0x1C10($sp)
    ctx->pc = 0x5b524cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 7184)));
    // 0x5b5250: 0x7bb51c00  lq          $s5, 0x1C00($sp)
    ctx->pc = 0x5b5250u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 7168)));
    // 0x5b5254: 0x7bb61bf0  lq          $s6, 0x1BF0($sp)
    ctx->pc = 0x5b5254u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 7152)));
    // 0x5b5258: 0xdfbf1be0  ld          $ra, 0x1BE0($sp)
    ctx->pc = 0x5b5258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 7136)));
    // 0x5b525c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B525Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B525Cu;
        // 0x5b5260: 0x27bd1c60  addiu       $sp, $sp, 0x1C60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 7264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B525Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5264u;
    // 0x5b5264: 0x0  nop
    ctx->pc = 0x5b5264u;
    // NOP
}
