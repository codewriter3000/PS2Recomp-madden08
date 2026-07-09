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

// Function: sub_003F9620
// Address: 0x3f9620 - 0x3f9720
void sub_003F9620_0x3f9620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9620_0x3f9620");
#endif

    switch (ctx->pc) {
        case 0x3f9650u: goto label_3f9650;
        case 0x3f965cu: goto label_3f965c;
        case 0x3f966cu: goto label_3f966c;
        case 0x3f96a4u: goto label_3f96a4;
        case 0x3f96bcu: goto label_3f96bc;
        case 0x3f96f0u: goto label_3f96f0;
        default: break;
    }

    ctx->pc = 0x3f9620u;

    // 0x3f9620: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3f9620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3f9624: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3f9624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x3f9628: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3f9628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x3f962c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f962cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9630: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3f9630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x3f9634: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f9634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9638: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x3f9638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x3f963c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3f963cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9640: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3f9640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x3f9644: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x3f9644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x3f9648: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F9648u;
    SET_GPR_U32(ctx, 31, 0x3F9650u);
    ctx->pc = 0x3F964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9648u;
    // 0x3f964c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F9648u, 0x3F9650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9650u;
label_3f9650:
    // 0x3f9650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f9650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9654: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F9654u;
    SET_GPR_U32(ctx, 31, 0x3F965Cu);
    ctx->pc = 0x3F9658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9654u;
    // 0x3f9658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F9654u, 0x3F965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F965Cu;
label_3f965c:
    // 0x3f965c: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x3f965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x3f9660: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3f9660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9664: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F9664u;
    SET_GPR_U32(ctx, 31, 0x3F966Cu);
    ctx->pc = 0x3F9668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9664u;
    // 0x3f9668: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F9664u, 0x3F966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F966Cu;
label_3f966c:
    // 0x3f966c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3f966cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3f9670: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3f9670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3f9674: 0x2e10008a  sltiu       $s0, $s0, 0x8A
    ctx->pc = 0x3f9674u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)138) ? 1 : 0);
    // 0x3f9678: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3F9678u;
    {
        const bool branch_taken_0x3f9678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9678u;
        // 0x3f967c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9678) {
            ctx->pc = 0x3F96F8u;
            goto label_3f96f8;
        }
    }
    ctx->pc = 0x3F9680u;
    // 0x3f9680: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f9680u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f9684: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f9684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9688: 0x3288ffff  andi        $t0, $s4, 0xFFFF
    ctx->pc = 0x3f9688u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x3f968c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3f968cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9690: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x3f9690u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9694: 0x24c61df0  addiu       $a2, $a2, 0x1DF0
    ctx->pc = 0x3f9694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7664));
    // 0x3f9698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f9698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f969c: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3F969Cu;
    SET_GPR_U32(ctx, 31, 0x3F96A4u);
    ctx->pc = 0x3F96A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F969Cu;
    // 0x3f96a0: 0x24050089  addiu       $a1, $zero, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F969Cu, 0x3F96A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F96A4u;
label_3f96a4:
    // 0x3f96a4: 0x3c056d6e  lui         $a1, 0x6D6E
    ctx->pc = 0x3f96a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28014 << 16));
    // 0x3f96a8: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3f96a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3f96ac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f96acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f96b0: 0x34a5676c  ori         $a1, $a1, 0x676C
    ctx->pc = 0x3f96b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26476);
    // 0x3f96b4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F96B4u;
    SET_GPR_U32(ctx, 31, 0x3F96BCu);
    ctx->pc = 0x3F96B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F96B4u;
    // 0x3f96b8: 0x34c66561  ori         $a2, $a2, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F96B4u, 0x3F96BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F96BCu;
label_3f96bc:
    // 0x3f96bc: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x3f96bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3f96c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f96c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f96c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f96c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f96c8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3f96c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f96cc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f96ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f96d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f96d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f96d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f96d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f96d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3f96d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f96dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f96dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f96e0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3f96e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f96e4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f96e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f96e8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F96E8u;
    SET_GPR_U32(ctx, 31, 0x3F96F0u);
    ctx->pc = 0x3F96ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F96E8u;
    // 0x3f96ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F96E8u, 0x3F96F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F96F0u;
label_3f96f0:
    // 0x3f96f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F96F0u;
    {
        const bool branch_taken_0x3f96f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F96F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F96F0u;
        // 0x3f96f4: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f96f0) {
            ctx->pc = 0x3F96FCu;
            goto label_3f96fc;
        }
    }
    ctx->pc = 0x3F96F8u;
label_3f96f8:
    // 0x3f96f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f96f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f96fc:
    // 0x3f96fc: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3f96fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3f9700: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3f9700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3f9704: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3f9704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3f9708: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x3f9708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3f970c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x3f970cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3f9710: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x3f9710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3f9714: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9714u;
        // 0x3f9718: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F971Cu;
    // 0x3f971c: 0x0  nop
    ctx->pc = 0x3f971cu;
    // NOP
}
