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

// Function: sub_00219560
// Address: 0x219560 - 0x219618
void sub_00219560_0x219560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219560_0x219560");
#endif

    switch (ctx->pc) {
        case 0x219594u: goto label_219594;
        case 0x2195c0u: goto label_2195c0;
        case 0x2195dcu: goto label_2195dc;
        case 0x2195ecu: goto label_2195ec;
        default: break;
    }

    ctx->pc = 0x219560u;

    // 0x219560: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x219560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x219564: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x219564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x219568: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x219568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21956c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21956cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219570: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x219570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x219574: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x219574u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219578: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x219578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x21957c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x21957cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219580: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x219580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x219584: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x219584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x219588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21958c: 0xc08653c  jal         func_2194F0
    ctx->pc = 0x21958Cu;
    SET_GPR_U32(ctx, 31, 0x219594u);
    ctx->pc = 0x219590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21958Cu;
    // 0x219590: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2194F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2194F0u, 0x21958Cu, 0x219594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219594u;
label_219594:
    // 0x219594: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x219594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21959c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21959Cu;
    {
        const bool branch_taken_0x21959c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2195A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21959Cu;
        // 0x2195a0: 0x10880b  movn        $s1, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21959c) {
            ctx->pc = 0x2195C4u;
            goto label_2195c4;
        }
    }
    ctx->pc = 0x2195A4u;
    // 0x2195a4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2195a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2195a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2195a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2195ac: 0x24a5ee40  addiu       $a1, $a1, -0x11C0
    ctx->pc = 0x2195acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962752));
    // 0x2195b0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2195b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2195b4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2195b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2195b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2195B8u;
    SET_GPR_U32(ctx, 31, 0x2195C0u);
    ctx->pc = 0x2195BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2195B8u;
    // 0x2195bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2195B8u, 0x2195C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195C0u;
label_2195c0:
    // 0x2195c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2195c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2195c4:
    // 0x2195c4: 0x1635000a  bne         $s1, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x2195C4u;
    {
        const bool branch_taken_0x2195c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x2195C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2195C4u;
        // 0x2195c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2195c4) {
            ctx->pc = 0x2195F0u;
            goto label_2195f0;
        }
    }
    ctx->pc = 0x2195CCu;
    // 0x2195cc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2195CCu;
    {
        const bool branch_taken_0x2195cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2195cc) {
            ctx->pc = 0x2195E4u;
            goto label_2195e4;
        }
    }
    ctx->pc = 0x2195D4u;
    // 0x2195d4: 0xc086550  jal         func_219540
    ctx->pc = 0x2195D4u;
    SET_GPR_U32(ctx, 31, 0x2195DCu);
    ctx->pc = 0x219540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219540u, 0x2195D4u, 0x2195DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195DCu;
label_2195dc:
    // 0x2195dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2195DCu;
    {
        const bool branch_taken_0x2195dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2195E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2195DCu;
        // 0x2195e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2195dc) {
            ctx->pc = 0x2195ECu;
            goto label_2195ec;
        }
    }
    ctx->pc = 0x2195E4u;
label_2195e4:
    // 0x2195e4: 0xc086550  jal         func_219540
    ctx->pc = 0x2195E4u;
    SET_GPR_U32(ctx, 31, 0x2195ECu);
    ctx->pc = 0x219540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219540u, 0x2195E4u, 0x2195ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195ECu;
label_2195ec:
    // 0x2195ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2195ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2195f0:
    // 0x2195f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2195f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2195f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2195f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2195f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2195f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2195fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2195fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219600: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x219600u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219604: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x219604u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21960c: 0x3e00008  jr          $ra
    ctx->pc = 0x21960Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21960Cu;
        // 0x219610: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21960Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219614u;
    // 0x219614: 0x0  nop
    ctx->pc = 0x219614u;
    // NOP
}
