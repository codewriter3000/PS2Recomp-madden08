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

// Function: sub_006D9598
// Address: 0x6d9598 - 0x6d96b0
void sub_006D9598_0x6d9598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D9598_0x6d9598");
#endif

    switch (ctx->pc) {
        case 0x6d96a0u: goto label_6d96a0;
        default: break;
    }

    ctx->pc = 0x6d9598u;

    // 0x6d9598: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6d9598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6d959c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6d959cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6d95a0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6d95a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d95a4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6d95a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6d95a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d95a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d95ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6d95acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6d95b0: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x6D95B0u;
    {
        const bool branch_taken_0x6d95b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D95B0u;
        // 0x6d95b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d95b0) {
            ctx->pc = 0x6D96A0u;
            goto label_6d96a0;
        }
    }
    ctx->pc = 0x6D95B8u;
    // 0x6d95b8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6d95b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6d95bc: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x6d95bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6d95c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6d95c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d95c4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6d95c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6d95c8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x6d95c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x6d95cc: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x6d95ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d95d0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6d95d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6d95d4: 0x3c027243  lui         $v0, 0x7243
    ctx->pc = 0x6d95d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29251 << 16));
    // 0x6d95d8: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x6d95d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x6d95dc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6d95dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6d95e0: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x6d95e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x6d95e4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x6d95e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x6d95e8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6d95e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d95ec: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x6d95ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x6d95f0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x6d95f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d95f4: 0xffa300a8  sd          $v1, 0xA8($sp)
    ctx->pc = 0x6d95f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 3));
    // 0x6d95f8: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x6d95f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6d95fc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x6d95fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x6d9600: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6d9600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d9604: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x6d9604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x6d9608: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x6d9608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6d960c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x6d960cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x6d9610: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x6d9610u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x6d9614: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x6d9614u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x6d9618: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x6d9618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x6d961c: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x6d961cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x6d9620: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6d9620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6d9624: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x6d9624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x6d9628: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6d9628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d962c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x6d962cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x6d9630: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d9630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d9634: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x6d9634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6d9638: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x6d9638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x6d963c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6d963cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9640: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6d9640u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6d9644: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6d9644u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9648: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x6d9648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x6d964c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d964cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9650: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6d9650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d9654: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x6d9654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x6d9658: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x6d9658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x6d965c: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x6d965cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x6d9660: 0x3c037952  lui         $v1, 0x7952
    ctx->pc = 0x6d9660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31058 << 16));
    // 0x6d9664: 0x34635355  ori         $v1, $v1, 0x5355
    ctx->pc = 0x6d9664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21333);
    // 0x6d9668: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x6d9668u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x6d966c: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x6d966cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x6d9670: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x6d9670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x6d9674: 0x3c026172  lui         $v0, 0x6172
    ctx->pc = 0x6d9674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24946 << 16));
    // 0x6d9678: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d967c: 0xffa30078  sd          $v1, 0x78($sp)
    ctx->pc = 0x6d967cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 3));
    // 0x6d9680: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x6d9680u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x6d9684: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x6d9684u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x6d9688: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6d9688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d968c: 0xffa60088  sd          $a2, 0x88($sp)
    ctx->pc = 0x6d968cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 6));
    // 0x6d9690: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d9690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9694: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d9694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9698: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x6D9698u;
    SET_GPR_U32(ctx, 31, 0x6D96A0u);
    ctx->pc = 0x6D969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9698u;
    // 0x6d969c: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x6D9698u, 0x6D96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D96A0u;
label_6d96a0:
    // 0x6d96a0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6d96a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d96a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D96A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D96A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D96A4u;
        // 0x6d96a8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D96A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D96ACu;
    // 0x6d96ac: 0x0  nop
    ctx->pc = 0x6d96acu;
    // NOP
}
