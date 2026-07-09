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

// Function: sub_007723A8
// Address: 0x7723a8 - 0x7724f8
void sub_007723A8_0x7723a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007723A8_0x7723a8");
#endif

    switch (ctx->pc) {
        case 0x7724e8u: goto label_7724e8;
        default: break;
    }

    ctx->pc = 0x7723a8u;

    // 0x7723a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7723a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7723ac: 0x24860c10  addiu       $a2, $a0, 0xC10
    ctx->pc = 0x7723acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 3088));
    // 0x7723b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7723b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7723b4: 0x24870c20  addiu       $a3, $a0, 0xC20
    ctx->pc = 0x7723b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 3104));
    // 0x7723b8: 0x8c820c10  lw          $v0, 0xC10($a0)
    ctx->pc = 0x7723b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3088)));
    // 0x7723bc: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7723bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7723c0: 0xac820c10  sw          $v0, 0xC10($a0)
    ctx->pc = 0x7723c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3088), GPR_U32(ctx, 2));
    // 0x7723c4: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7723c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7723c8: 0x8c650064  lw          $a1, 0x64($v1)
    ctx->pc = 0x7723c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x7723cc: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7723ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7723d0: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7723d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7723d4: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x7723d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7723d8: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7723d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7723dc: 0x8c6500a8  lw          $a1, 0xA8($v1)
    ctx->pc = 0x7723dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x7723e0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7723e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7723e4: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7723e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7723e8: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x7723e8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7723ec: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7723ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7723f0: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x7723f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7723f4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7723f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7723f8: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7723f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7723fc: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x7723fcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x772400: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x772400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x772404: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x772404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x772408: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x772408u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77240c: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x77240cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x772410: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x772410u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x772414: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x772414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x772418: 0x8c650068  lw          $a1, 0x68($v1)
    ctx->pc = 0x772418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x77241c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x77241cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x772420: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x772420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x772424: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x772424u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x772428: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x772428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x77242c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x77242cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x772430: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x772430u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x772434: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x772434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x772438: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x772438u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x77243c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x77243cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x772440: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x772440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x772444: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x772444u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x772448: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x772448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x77244c: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x77244cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x772450: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x772450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x772454: 0x8c650028  lw          $a1, 0x28($v1)
    ctx->pc = 0x772454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x772458: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x772458u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77245c: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x77245cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x772460: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x772460u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x772464: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x772464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x772468: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x772468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x77246c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x77246cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x772470: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x772470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x772474: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x772474u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x772478: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x772478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x77247c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x77247cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x772480: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x772480u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x772484: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x772484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x772488: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x772488u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x77248c: 0x8c830c20  lw          $v1, 0xC20($a0)
    ctx->pc = 0x77248cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3104)));
    // 0x772490: 0x34630018  ori         $v1, $v1, 0x18
    ctx->pc = 0x772490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24);
    // 0x772494: 0xac830c20  sw          $v1, 0xC20($a0)
    ctx->pc = 0x772494u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3104), GPR_U32(ctx, 3));
    // 0x772498: 0x8ce5000c  lw          $a1, 0xC($a3)
    ctx->pc = 0x772498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x77249c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x77249cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7724a0: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x7724a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7724a4: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7724a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7724a8: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x7724a8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7724ac: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x7724acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7724b0: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7724b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7724b4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7724b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7724b8: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7724b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7724bc: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x7724bcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7724c0: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x7724c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7724c4: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x7724c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7724c8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7724c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7724cc: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7724ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7724d0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x7724d0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7724d4: 0x8c840da0  lw          $a0, 0xDA0($a0)
    ctx->pc = 0x7724d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3488)));
    // 0x7724d8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7724D8u;
    {
        const bool branch_taken_0x7724d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7724DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7724D8u;
        // 0x7724dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7724d8) {
            ctx->pc = 0x7724ECu;
            goto label_7724ec;
        }
    }
    ctx->pc = 0x7724E0u;
    // 0x7724e0: 0xc1602e4  jal         func_580B90
    ctx->pc = 0x7724E0u;
    SET_GPR_U32(ctx, 31, 0x7724E8u);
    ctx->pc = 0x580B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580B90u, 0x7724E0u, 0x7724E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7724E8u;
label_7724e8:
    // 0x7724e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7724e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7724ec:
    // 0x7724ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7724ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7724F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7724ECu;
        // 0x7724f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7724ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7724F4u;
    // 0x7724f4: 0x0  nop
    ctx->pc = 0x7724f4u;
    // NOP
}
