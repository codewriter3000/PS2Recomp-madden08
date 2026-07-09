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

// Function: sub_00520898
// Address: 0x520898 - 0x520cc8
void sub_00520898_0x520898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00520898_0x520898");
#endif

    switch (ctx->pc) {
        case 0x52091cu: goto label_52091c;
        case 0x520928u: goto label_520928;
        case 0x520934u: goto label_520934;
        case 0x520978u: goto label_520978;
        case 0x5209dcu: goto label_5209dc;
        case 0x5209f0u: goto label_5209f0;
        case 0x5209f8u: goto label_5209f8;
        case 0x520a08u: goto label_520a08;
        case 0x520a1cu: goto label_520a1c;
        case 0x520a5cu: goto label_520a5c;
        case 0x520a78u: goto label_520a78;
        case 0x520a80u: goto label_520a80;
        case 0x520aacu: goto label_520aac;
        case 0x520ab4u: goto label_520ab4;
        case 0x520ac0u: goto label_520ac0;
        case 0x520af8u: goto label_520af8;
        case 0x520b40u: goto label_520b40;
        case 0x520b64u: goto label_520b64;
        case 0x520b70u: goto label_520b70;
        case 0x520b84u: goto label_520b84;
        case 0x520b8cu: goto label_520b8c;
        case 0x520bb4u: goto label_520bb4;
        case 0x520becu: goto label_520bec;
        case 0x520bfcu: goto label_520bfc;
        case 0x520c08u: goto label_520c08;
        case 0x520c2cu: goto label_520c2c;
        case 0x520c54u: goto label_520c54;
        case 0x520c68u: goto label_520c68;
        case 0x520c78u: goto label_520c78;
        case 0x520c8cu: goto label_520c8c;
        case 0x520c94u: goto label_520c94;
        case 0x520ca4u: goto label_520ca4;
        case 0x520cb0u: goto label_520cb0;
        default: break;
    }

    ctx->pc = 0x520898u;

    // 0x520898: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x520898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52089c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x52089cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5208a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5208a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5208a4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5208a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5208a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5208a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5208ac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5208acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5208b0: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5208B0u;
    {
        const bool branch_taken_0x5208b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5208B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5208B0u;
        // 0x5208b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5208b0) {
            ctx->pc = 0x5208D4u;
            goto label_5208d4;
        }
    }
    ctx->pc = 0x5208B8u;
    // 0x5208b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5208b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5208bc: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5208BCu;
    {
        const bool branch_taken_0x5208bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5208C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5208BCu;
        // 0x5208c0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5208bc) {
            ctx->pc = 0x5208D4u;
            goto label_5208d4;
        }
    }
    ctx->pc = 0x5208C4u;
    // 0x5208c4: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5208C4u;
    {
        const bool branch_taken_0x5208c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5208C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5208C4u;
        // 0x5208c8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5208c4) {
            ctx->pc = 0x5208D4u;
            goto label_5208d4;
        }
    }
    ctx->pc = 0x5208CCu;
    // 0x5208cc: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5208CCu;
    {
        const bool branch_taken_0x5208cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x5208cc) {
            ctx->pc = 0x5208DCu;
            goto label_5208dc;
        }
    }
    ctx->pc = 0x5208D4u;
label_5208d4:
    // 0x5208d4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5208D4u;
    {
        const bool branch_taken_0x5208d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5208D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5208D4u;
        // 0x5208d8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5208d4) {
            ctx->pc = 0x520944u;
            goto label_520944;
        }
    }
    ctx->pc = 0x5208DCu;
label_5208dc:
    // 0x5208dc: 0x50e0001a  beql        $a3, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x5208DCu;
    {
        const bool branch_taken_0x5208dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x5208dc) {
            ctx->pc = 0x5208E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5208DCu;
            // 0x5208e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520948u;
            goto label_520948;
        }
    }
    ctx->pc = 0x5208E4u;
    // 0x5208e4: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x5208E4u;
    {
        const bool branch_taken_0x5208e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5208E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5208E4u;
        // 0x5208e8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5208e4) {
            ctx->pc = 0x52090Cu;
            goto label_52090c;
        }
    }
    ctx->pc = 0x5208ECu;
    // 0x5208ec: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5208ECu;
    {
        const bool branch_taken_0x5208ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5208F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5208ECu;
        // 0x5208f0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5208ec) {
            ctx->pc = 0x52090Cu;
            goto label_52090c;
        }
    }
    ctx->pc = 0x5208F4u;
    // 0x5208f4: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5208F4u;
    {
        const bool branch_taken_0x5208f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5208F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5208F4u;
        // 0x5208f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5208f4) {
            ctx->pc = 0x52090Cu;
            goto label_52090c;
        }
    }
    ctx->pc = 0x5208FCu;
    // 0x5208fc: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5208FCu;
    {
        const bool branch_taken_0x5208fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x520900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5208FCu;
        // 0x520900: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5208fc) {
            ctx->pc = 0x52090Cu;
            goto label_52090c;
        }
    }
    ctx->pc = 0x520904u;
    // 0x520904: 0x54c20010  bnel        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x520904u;
    {
        const bool branch_taken_0x520904 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x520904) {
            ctx->pc = 0x520908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520904u;
            // 0x520908: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520948u;
            goto label_520948;
        }
    }
    ctx->pc = 0x52090Cu;
label_52090c:
    // 0x52090c: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x52090cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x520910: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x520910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x520914: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x520914u;
    SET_GPR_U32(ctx, 31, 0x52091Cu);
    ctx->pc = 0x520918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520914u;
    // 0x520918: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x520914u, 0x52091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52091Cu;
label_52091c:
    // 0x52091c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x52091cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x520920: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x520920u;
    SET_GPR_U32(ctx, 31, 0x520928u);
    ctx->pc = 0x520924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520920u;
    // 0x520924: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x520920u, 0x520928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520928u;
label_520928:
    // 0x520928: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x520928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x52092c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x52092Cu;
    SET_GPR_U32(ctx, 31, 0x520934u);
    ctx->pc = 0x520930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52092Cu;
    // 0x520930: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x52092Cu, 0x520934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520934u;
label_520934:
    // 0x520934: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x520934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x520938: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x520938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x52093c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x52093cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x520940: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x520940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_520944:
    // 0x520944: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x520944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_520948:
    // 0x520948: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x520948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52094c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52094cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520950: 0x3e00008  jr          $ra
    ctx->pc = 0x520950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520950u;
        // 0x520954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520958u;
    // 0x520958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52095c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52095cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x520960: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52096c: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x52096cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x520970: 0xc148078  jal         func_5201E0
    ctx->pc = 0x520970u;
    SET_GPR_U32(ctx, 31, 0x520978u);
    ctx->pc = 0x520974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520970u;
    // 0x520974: 0xae0200c8  sw          $v0, 0xC8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201E0u, 0x520970u, 0x520978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520978u;
label_520978:
    // 0x520978: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x520978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x52097c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x52097cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x520980: 0x3442ffdf  ori         $v0, $v0, 0xFFDF
    ctx->pc = 0x520980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65503);
    // 0x520984: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x520984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x520988: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x520988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x52098c: 0x3463ff7f  ori         $v1, $v1, 0xFF7F
    ctx->pc = 0x52098cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65407);
    // 0x520990: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x520990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x520994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520998: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x520998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x52099c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52099cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5209a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5209A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5209A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5209A0u;
        // 0x5209a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5209A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5209A8u;
    // 0x5209a8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x5209a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5209ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5209acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5209b0: 0x3463ffef  ori         $v1, $v1, 0xFFEF
    ctx->pc = 0x5209b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65519);
    // 0x5209b4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x5209b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x5209b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5209b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5209bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5209BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5209C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5209BCu;
        // 0x5209c0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5209BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5209C4u;
    // 0x5209c4: 0x0  nop
    ctx->pc = 0x5209c4u;
    // NOP
    // 0x5209c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5209c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5209cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5209ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5209d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5209d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5209d4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5209D4u;
    SET_GPR_U32(ctx, 31, 0x5209DCu);
    ctx->pc = 0x5209D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5209D4u;
    // 0x5209d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5209D4u, 0x5209DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5209DCu;
label_5209dc:
    // 0x5209dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5209dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5209e0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5209E0u;
    {
        const bool branch_taken_0x5209e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5209e0) {
            ctx->pc = 0x520A00u;
            goto label_520a00;
        }
    }
    ctx->pc = 0x5209E8u;
    // 0x5209e8: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5209E8u;
    SET_GPR_U32(ctx, 31, 0x5209F0u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5209E8u, 0x5209F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5209F0u;
label_5209f0:
    // 0x5209f0: 0xc1a0090  jal         func_680240
    ctx->pc = 0x5209F0u;
    SET_GPR_U32(ctx, 31, 0x5209F8u);
    ctx->pc = 0x680240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680240u, 0x5209F0u, 0x5209F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5209F8u;
label_5209f8:
    // 0x5209f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5209F8u;
    {
        const bool branch_taken_0x5209f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5209FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5209F8u;
        // 0x5209fc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5209f8) {
            ctx->pc = 0x520A20u;
            goto label_520a20;
        }
    }
    ctx->pc = 0x520A00u;
label_520a00:
    // 0x520a00: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x520A00u;
    SET_GPR_U32(ctx, 31, 0x520A08u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x520A00u, 0x520A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A08u;
label_520a08:
    // 0x520a08: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x520A08u;
    {
        const bool branch_taken_0x520a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x520a08) {
            ctx->pc = 0x520A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520A08u;
            // 0x520a0c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520A20u;
            goto label_520a20;
        }
    }
    ctx->pc = 0x520A10u;
    // 0x520a10: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x520a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520a14: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x520A14u;
    SET_GPR_U32(ctx, 31, 0x520A1Cu);
    ctx->pc = 0x520A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520A14u;
    // 0x520a18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x520A14u, 0x520A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A1Cu;
label_520a1c:
    // 0x520a1c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x520a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_520a20:
    // 0x520a20: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x520a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x520a24: 0x3463ffef  ori         $v1, $v1, 0xFFEF
    ctx->pc = 0x520a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65519);
    // 0x520a28: 0xae0000e8  sw          $zero, 0xE8($s0)
    ctx->pc = 0x520a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
    // 0x520a2c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x520a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x520a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520a34: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x520a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x520a38: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x520a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x520a3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520a40: 0x3e00008  jr          $ra
    ctx->pc = 0x520A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520A40u;
        // 0x520a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520A48u;
    // 0x520a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520a4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520a54: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x520A54u;
    SET_GPR_U32(ctx, 31, 0x520A5Cu);
    ctx->pc = 0x520A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520A54u;
    // 0x520a58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x520A54u, 0x520A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A5Cu;
label_520a5c:
    // 0x520a5c: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x520A5Cu;
    {
        const bool branch_taken_0x520a5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x520a5c) {
            ctx->pc = 0x520A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520A5Cu;
            // 0x520a60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520A84u;
            goto label_520a84;
        }
    }
    ctx->pc = 0x520A64u;
    // 0x520a64: 0x8e0200a8  lw          $v0, 0xA8($s0)
    ctx->pc = 0x520a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x520a68: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x520A68u;
    {
        const bool branch_taken_0x520a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520a68) {
            ctx->pc = 0x520A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520A68u;
            // 0x520a6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520A84u;
            goto label_520a84;
        }
    }
    ctx->pc = 0x520A70u;
    // 0x520a70: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x520A70u;
    SET_GPR_U32(ctx, 31, 0x520A78u);
    ctx->pc = 0x520A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520A70u;
    // 0x520a74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x520A70u, 0x520A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A78u;
label_520a78:
    // 0x520a78: 0xc12f1e2  jal         func_4BC788
    ctx->pc = 0x520A78u;
    SET_GPR_U32(ctx, 31, 0x520A80u);
    ctx->pc = 0x520A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520A78u;
    // 0x520a7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC788u, 0x520A78u, 0x520A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A80u;
label_520a80:
    // 0x520a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_520a84:
    // 0x520a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520a88: 0x3e00008  jr          $ra
    ctx->pc = 0x520A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520A88u;
        // 0x520a8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520A90u;
    // 0x520a90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x520a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x520a94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520a98: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x520a98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x520a9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520aa4: 0xc147f84  jal         func_51FE10
    ctx->pc = 0x520AA4u;
    SET_GPR_U32(ctx, 31, 0x520AACu);
    ctx->pc = 0x520AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520AA4u;
    // 0x520aa8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FE10u, 0x520AA4u, 0x520AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520AACu;
label_520aac:
    // 0x520aac: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x520AACu;
    SET_GPR_U32(ctx, 31, 0x520AB4u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x520AACu, 0x520AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520AB4u;
label_520ab4:
    // 0x520ab4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x520ab4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x520ab8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x520AB8u;
    SET_GPR_U32(ctx, 31, 0x520AC0u);
    ctx->pc = 0x520ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520AB8u;
    // 0x520abc: 0xae0200c0  sw          $v0, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x520AB8u, 0x520AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520AC0u;
label_520ac0:
    // 0x520ac0: 0x8e0300bc  lw          $v1, 0xBC($s0)
    ctx->pc = 0x520ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x520ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520ac8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x520ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x520acc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x520accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520ad0: 0xae0300bc  sw          $v1, 0xBC($s0)
    ctx->pc = 0x520ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 3));
    // 0x520ad4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520ad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x520AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520AD8u;
        // 0x520adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520AE0u;
    // 0x520ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520ae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520ae8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520af0: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x520AF0u;
    SET_GPR_U32(ctx, 31, 0x520AF8u);
    ctx->pc = 0x520AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520AF0u;
    // 0x520af4: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x520AF0u, 0x520AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520AF8u;
label_520af8:
    // 0x520af8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x520af8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x520afc: 0x0  nop
    ctx->pc = 0x520afcu;
    // NOP
    // 0x520b00: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x520b00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x520b04: 0x0  nop
    ctx->pc = 0x520b04u;
    // NOP
    // 0x520b08: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x520B08u;
    {
        const bool branch_taken_0x520b08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x520b08) {
            ctx->pc = 0x520B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520B08u;
            // 0x520b0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520B20u;
            goto label_520b20;
        }
    }
    ctx->pc = 0x520B10u;
    // 0x520b10: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x520b10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x520b14: 0xe601005c  swc1        $f1, 0x5C($s0)
    ctx->pc = 0x520b14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x520b18: 0xe6010058  swc1        $f1, 0x58($s0)
    ctx->pc = 0x520b18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x520b1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_520b20:
    // 0x520b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520b24: 0x3e00008  jr          $ra
    ctx->pc = 0x520B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520B24u;
        // 0x520b28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520B2Cu;
    // 0x520b2c: 0x0  nop
    ctx->pc = 0x520b2cu;
    // NOP
    // 0x520b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x520b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x520b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520b38: 0xc175b48  jal         func_5D6D20
    ctx->pc = 0x520B38u;
    SET_GPR_U32(ctx, 31, 0x520B40u);
    ctx->pc = 0x5D6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6D20u, 0x520B38u, 0x520B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B40u;
label_520b40:
    // 0x520b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520b44: 0x3e00008  jr          $ra
    ctx->pc = 0x520B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520B44u;
        // 0x520b48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520B4Cu;
    // 0x520b4c: 0x0  nop
    ctx->pc = 0x520b4cu;
    // NOP
    // 0x520b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520b54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520b5c: 0xc147f84  jal         func_51FE10
    ctx->pc = 0x520B5Cu;
    SET_GPR_U32(ctx, 31, 0x520B64u);
    ctx->pc = 0x520B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520B5Cu;
    // 0x520b60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FE10u, 0x520B5Cu, 0x520B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B64u;
label_520b64:
    // 0x520b64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x520b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520b68: 0xc174b42  jal         func_5D2D08
    ctx->pc = 0x520B68u;
    SET_GPR_U32(ctx, 31, 0x520B70u);
    ctx->pc = 0x520B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520B68u;
    // 0x520b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2D08u, 0x520B68u, 0x520B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B70u;
label_520b70:
    // 0x520b70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x520B70u;
    {
        const bool branch_taken_0x520b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x520B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520B70u;
        // 0x520b74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520b70) {
            ctx->pc = 0x520B8Cu;
            goto label_520b8c;
        }
    }
    ctx->pc = 0x520B78u;
    // 0x520b78: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x520b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520b7c: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x520B7Cu;
    SET_GPR_U32(ctx, 31, 0x520B84u);
    ctx->pc = 0x520B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520B7Cu;
    // 0x520b80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x520B7Cu, 0x520B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B84u;
label_520b84:
    // 0x520b84: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x520B84u;
    SET_GPR_U32(ctx, 31, 0x520B8Cu);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x520B84u, 0x520B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B8Cu;
label_520b8c:
    // 0x520b8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520b94: 0x3e00008  jr          $ra
    ctx->pc = 0x520B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520B94u;
        // 0x520b98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520B9Cu;
    // 0x520b9c: 0x0  nop
    ctx->pc = 0x520b9cu;
    // NOP
    // 0x520ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520ba4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520bac: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x520BACu;
    SET_GPR_U32(ctx, 31, 0x520BB4u);
    ctx->pc = 0x520BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520BACu;
    // 0x520bb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x520BACu, 0x520BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520BB4u;
label_520bb4:
    // 0x520bb4: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x520bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x520bb8: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x520bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x520bbc: 0xae0300d0  sw          $v1, 0xD0($s0)
    ctx->pc = 0x520bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 3));
    // 0x520bc0: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x520bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x520bc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x520BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520BCCu;
        // 0x520bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520BD4u;
    // 0x520bd4: 0x0  nop
    ctx->pc = 0x520bd4u;
    // NOP
    // 0x520bd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520bdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520be4: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x520BE4u;
    SET_GPR_U32(ctx, 31, 0x520BECu);
    ctx->pc = 0x520BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520BE4u;
    // 0x520be8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x520BE4u, 0x520BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520BECu;
label_520bec:
    // 0x520bec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x520BECu;
    {
        const bool branch_taken_0x520bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x520BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520BECu;
        // 0x520bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520bec) {
            ctx->pc = 0x520BFCu;
            goto label_520bfc;
        }
    }
    ctx->pc = 0x520BF4u;
    // 0x520bf4: 0xc174b42  jal         func_5D2D08
    ctx->pc = 0x520BF4u;
    SET_GPR_U32(ctx, 31, 0x520BFCu);
    ctx->pc = 0x520BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520BF4u;
    // 0x520bf8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2D08u, 0x520BF4u, 0x520BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520BFCu;
label_520bfc:
    // 0x520bfc: 0xae0000e4  sw          $zero, 0xE4($s0)
    ctx->pc = 0x520bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 0));
    // 0x520c00: 0xc148078  jal         func_5201E0
    ctx->pc = 0x520C00u;
    SET_GPR_U32(ctx, 31, 0x520C08u);
    ctx->pc = 0x520C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520C00u;
    // 0x520c04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201E0u, 0x520C00u, 0x520C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C08u;
label_520c08:
    // 0x520c08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520c10: 0x3e00008  jr          $ra
    ctx->pc = 0x520C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C10u;
        // 0x520c14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520C18u;
    // 0x520c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x520c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x520c1c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x520c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520c24: 0xc148078  jal         func_5201E0
    ctx->pc = 0x520C24u;
    SET_GPR_U32(ctx, 31, 0x520C2Cu);
    ctx->pc = 0x520C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520C24u;
    // 0x520c28: 0xac4000e4  sw          $zero, 0xE4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201E0u, 0x520C24u, 0x520C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C2Cu;
label_520c2c:
    // 0x520c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520c30: 0x3e00008  jr          $ra
    ctx->pc = 0x520C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C30u;
        // 0x520c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520C38u;
    // 0x520c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x520c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x520c3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520c40: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x520c40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x520c44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520c4c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x520C4Cu;
    SET_GPR_U32(ctx, 31, 0x520C54u);
    ctx->pc = 0x520C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520C4Cu;
    // 0x520c50: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x520C4Cu, 0x520C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C54u;
label_520c54:
    // 0x520c54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x520c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x520c58: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x520C58u;
    {
        const bool branch_taken_0x520c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x520C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C58u;
        // 0x520c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520c58) {
            ctx->pc = 0x520CA8u;
            goto label_520ca8;
        }
    }
    ctx->pc = 0x520C60u;
    // 0x520c60: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x520C60u;
    SET_GPR_U32(ctx, 31, 0x520C68u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x520C60u, 0x520C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C68u;
label_520c68:
    // 0x520c68: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x520C68u;
    {
        const bool branch_taken_0x520c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x520C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C68u;
        // 0x520c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520c68) {
            ctx->pc = 0x520CA8u;
            goto label_520ca8;
        }
    }
    ctx->pc = 0x520C70u;
    // 0x520c70: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x520C70u;
    SET_GPR_U32(ctx, 31, 0x520C78u);
    ctx->pc = 0x520C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520C70u;
    // 0x520c74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x520C70u, 0x520C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C78u;
label_520c78:
    // 0x520c78: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x520C78u;
    {
        const bool branch_taken_0x520c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x520C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C78u;
        // 0x520c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520c78) {
            ctx->pc = 0x520C9Cu;
            goto label_520c9c;
        }
    }
    ctx->pc = 0x520C80u;
    // 0x520c80: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x520c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520c84: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x520C84u;
    SET_GPR_U32(ctx, 31, 0x520C8Cu);
    ctx->pc = 0x520C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520C84u;
    // 0x520c88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x520C84u, 0x520C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C8Cu;
label_520c8c:
    // 0x520c8c: 0xc174800  jal         func_5D2000
    ctx->pc = 0x520C8Cu;
    SET_GPR_U32(ctx, 31, 0x520C94u);
    ctx->pc = 0x5D2000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2000u, 0x520C8Cu, 0x520C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C94u;
label_520c94:
    // 0x520c94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x520C94u;
    {
        const bool branch_taken_0x520c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C94u;
        // 0x520c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520c94) {
            ctx->pc = 0x520CA8u;
            goto label_520ca8;
        }
    }
    ctx->pc = 0x520C9Cu;
label_520c9c:
    // 0x520c9c: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x520C9Cu;
    SET_GPR_U32(ctx, 31, 0x520CA4u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x520C9Cu, 0x520CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520CA4u;
label_520ca4:
    // 0x520ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x520ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_520ca8:
    // 0x520ca8: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x520CA8u;
    SET_GPR_U32(ctx, 31, 0x520CB0u);
    ctx->pc = 0x520CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520CA8u;
    // 0x520cac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x520CA8u, 0x520CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520CB0u;
label_520cb0:
    // 0x520cb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520cb8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x520cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x520CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520CBCu;
        // 0x520cc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520CC4u;
    // 0x520cc4: 0x0  nop
    ctx->pc = 0x520cc4u;
    // NOP
}
