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

// Function: sub_003B83F0
// Address: 0x3b83f0 - 0x3b8b00
void sub_003B83F0_0x3b83f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B83F0_0x3b83f0");
#endif

    switch (ctx->pc) {
        case 0x3b8400u: goto label_3b8400;
        case 0x3b8428u: goto label_3b8428;
        case 0x3b8454u: goto label_3b8454;
        case 0x3b8478u: goto label_3b8478;
        case 0x3b8480u: goto label_3b8480;
        case 0x3b84a8u: goto label_3b84a8;
        case 0x3b84b0u: goto label_3b84b0;
        case 0x3b84dcu: goto label_3b84dc;
        case 0x3b84e8u: goto label_3b84e8;
        case 0x3b84f8u: goto label_3b84f8;
        case 0x3b8500u: goto label_3b8500;
        case 0x3b8528u: goto label_3b8528;
        case 0x3b8530u: goto label_3b8530;
        case 0x3b8558u: goto label_3b8558;
        case 0x3b8560u: goto label_3b8560;
        case 0x3b8588u: goto label_3b8588;
        case 0x3b8590u: goto label_3b8590;
        case 0x3b85b8u: goto label_3b85b8;
        case 0x3b85c4u: goto label_3b85c4;
        case 0x3b85ccu: goto label_3b85cc;
        case 0x3b85f4u: goto label_3b85f4;
        case 0x3b8600u: goto label_3b8600;
        case 0x3b8610u: goto label_3b8610;
        case 0x3b8618u: goto label_3b8618;
        case 0x3b864cu: goto label_3b864c;
        case 0x3b865cu: goto label_3b865c;
        case 0x3b868cu: goto label_3b868c;
        case 0x3b869cu: goto label_3b869c;
        case 0x3b86ccu: goto label_3b86cc;
        case 0x3b86dcu: goto label_3b86dc;
        case 0x3b870cu: goto label_3b870c;
        case 0x3b871cu: goto label_3b871c;
        case 0x3b8754u: goto label_3b8754;
        case 0x3b8764u: goto label_3b8764;
        case 0x3b8794u: goto label_3b8794;
        case 0x3b87a4u: goto label_3b87a4;
        case 0x3b87d4u: goto label_3b87d4;
        case 0x3b87e4u: goto label_3b87e4;
        case 0x3b8814u: goto label_3b8814;
        case 0x3b8824u: goto label_3b8824;
        case 0x3b885cu: goto label_3b885c;
        case 0x3b886cu: goto label_3b886c;
        case 0x3b8890u: goto label_3b8890;
        case 0x3b88a0u: goto label_3b88a0;
        case 0x3b88a8u: goto label_3b88a8;
        case 0x3b88b8u: goto label_3b88b8;
        case 0x3b88ecu: goto label_3b88ec;
        case 0x3b88fcu: goto label_3b88fc;
        case 0x3b8920u: goto label_3b8920;
        case 0x3b8930u: goto label_3b8930;
        case 0x3b8964u: goto label_3b8964;
        case 0x3b8974u: goto label_3b8974;
        case 0x3b899cu: goto label_3b899c;
        case 0x3b89a4u: goto label_3b89a4;
        case 0x3b89b4u: goto label_3b89b4;
        case 0x3b89dcu: goto label_3b89dc;
        case 0x3b89e4u: goto label_3b89e4;
        case 0x3b89f4u: goto label_3b89f4;
        case 0x3b8a1cu: goto label_3b8a1c;
        case 0x3b8a24u: goto label_3b8a24;
        case 0x3b8a34u: goto label_3b8a34;
        case 0x3b8a5cu: goto label_3b8a5c;
        case 0x3b8a64u: goto label_3b8a64;
        case 0x3b8a74u: goto label_3b8a74;
        case 0x3b8a9cu: goto label_3b8a9c;
        case 0x3b8aa4u: goto label_3b8aa4;
        case 0x3b8ab4u: goto label_3b8ab4;
        case 0x3b8ae4u: goto label_3b8ae4;
        case 0x3b8af4u: goto label_3b8af4;
        default: break;
    }

    ctx->pc = 0x3b83f0u;

label_3b83f0:
    // 0x3b83f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b83f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b83f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b83f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b83f8: 0xc0ee9d0  jal         func_3BA740
    ctx->pc = 0x3B83F8u;
    SET_GPR_U32(ctx, 31, 0x3B8400u);
    ctx->pc = 0x3B83FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B83F8u;
    // 0x3b83fc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA740u, 0x3B83F8u, 0x3B8400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8400u;
label_3b8400:
    // 0x3b8400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8404: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8404u;
        // 0x3b8408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B840Cu;
    // 0x3b840c: 0x0  nop
    ctx->pc = 0x3b840cu;
    // NOP
    // 0x3b8410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8418: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b8418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3b841c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b841cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8420: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3B8420u;
    SET_GPR_U32(ctx, 31, 0x3B8428u);
    ctx->pc = 0x3B8424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8420u;
    // 0x3b8424: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B8420u, 0x3B8428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8428u;
label_3b8428:
    // 0x3b8428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b842c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B842Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B842Cu;
        // 0x3b8430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B842Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8434u;
    // 0x3b8434: 0x0  nop
    ctx->pc = 0x3b8434u;
    // NOP
    // 0x3b8438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b843c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b843cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b8440: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b8440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3b8444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8448: 0xaf8247b8  sw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8448u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18360), GPR_U32(ctx, 2));
    // 0x3b844c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B844Cu;
    SET_GPR_U32(ctx, 31, 0x3B8454u);
    ctx->pc = 0x3B8450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B844Cu;
    // 0x3b8450: 0x24a58950  addiu       $a1, $a1, -0x76B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B844Cu, 0x3B8454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8454u;
label_3b8454:
    // 0x3b8454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8458: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8458u;
        // 0x3b845c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8460u;
    // 0x3b8460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8464: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8468: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8468u;
    {
        const bool branch_taken_0x3b8468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8468u;
        // 0x3b846c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8468) {
            ctx->pc = 0x3B8478u;
            goto label_3b8478;
        }
    }
    ctx->pc = 0x3B8470u;
    // 0x3b8470: 0xc0ee0a6  jal         func_3B8298
    ctx->pc = 0x3B8470u;
    SET_GPR_U32(ctx, 31, 0x3B8478u);
    ctx->pc = 0x3B8474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8470u;
    // 0x3b8474: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8298u, 0x3B8470u, 0x3B8478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8478u;
label_3b8478:
    // 0x3b8478: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8478u;
    SET_GPR_U32(ctx, 31, 0x3B8480u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8478u, 0x3B8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8480u;
label_3b8480:
    // 0x3b8480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8484: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8484u;
        // 0x3b8488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B848Cu;
    // 0x3b848c: 0x0  nop
    ctx->pc = 0x3b848cu;
    // NOP
    // 0x3b8490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8494: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8498: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8498u;
    {
        const bool branch_taken_0x3b8498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8498u;
        // 0x3b849c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8498) {
            ctx->pc = 0x3B84A8u;
            goto label_3b84a8;
        }
    }
    ctx->pc = 0x3B84A0u;
    // 0x3b84a0: 0xc0ee0bc  jal         func_3B82F0
    ctx->pc = 0x3B84A0u;
    SET_GPR_U32(ctx, 31, 0x3B84A8u);
    ctx->pc = 0x3B84A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B84A0u;
    // 0x3b84a4: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B82F0u, 0x3B84A0u, 0x3B84A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B84A8u;
label_3b84a8:
    // 0x3b84a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B84A8u;
    SET_GPR_U32(ctx, 31, 0x3B84B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B84A8u, 0x3B84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B84B0u;
label_3b84b0:
    // 0x3b84b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b84b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b84b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B84B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B84B4u;
        // 0x3b84b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B84B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B84BCu;
    // 0x3b84bc: 0x0  nop
    ctx->pc = 0x3b84bcu;
    // NOP
    // 0x3b84c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b84c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b84c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b84c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b84c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b84c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b84cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B84CCu;
    {
        const bool branch_taken_0x3b84cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B84D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B84CCu;
        // 0x3b84d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b84cc) {
            ctx->pc = 0x3B84F8u;
            goto label_3b84f8;
        }
    }
    ctx->pc = 0x3B84D4u;
    // 0x3b84d4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B84D4u;
    SET_GPR_U32(ctx, 31, 0x3B84DCu);
    ctx->pc = 0x3B84D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B84D4u;
    // 0x3b84d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B84D4u, 0x3B84DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B84DCu;
label_3b84dc:
    // 0x3b84dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b84dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b84e0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B84E0u;
    SET_GPR_U32(ctx, 31, 0x3B84E8u);
    ctx->pc = 0x3B84E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B84E0u;
    // 0x3b84e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B84E0u, 0x3B84E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B84E8u;
label_3b84e8:
    // 0x3b84e8: 0x8f8447b8  lw          $a0, 0x47B8($gp)
    ctx->pc = 0x3b84e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b84ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b84ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b84f0: 0xc0ee0d2  jal         func_3B8348
    ctx->pc = 0x3B84F0u;
    SET_GPR_U32(ctx, 31, 0x3B84F8u);
    ctx->pc = 0x3B84F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B84F0u;
    // 0x3b84f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8348u, 0x3B84F0u, 0x3B84F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B84F8u;
label_3b84f8:
    // 0x3b84f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B84F8u;
    SET_GPR_U32(ctx, 31, 0x3B8500u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B84F8u, 0x3B8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8500u;
label_3b8500:
    // 0x3b8500: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b8504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8508: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8508u;
        // 0x3b850c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8510u;
    // 0x3b8510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8514: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8518: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8518u;
    {
        const bool branch_taken_0x3b8518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8518u;
        // 0x3b851c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8518) {
            ctx->pc = 0x3B8528u;
            goto label_3b8528;
        }
    }
    ctx->pc = 0x3B8520u;
    // 0x3b8520: 0xc0ee0da  jal         func_3B8368
    ctx->pc = 0x3B8520u;
    SET_GPR_U32(ctx, 31, 0x3B8528u);
    ctx->pc = 0x3B8524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8520u;
    // 0x3b8524: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8368u, 0x3B8520u, 0x3B8528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8528u;
label_3b8528:
    // 0x3b8528: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8528u;
    SET_GPR_U32(ctx, 31, 0x3B8530u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8528u, 0x3B8530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8530u;
label_3b8530:
    // 0x3b8530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8534: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8534u;
        // 0x3b8538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B853Cu;
    // 0x3b853c: 0x0  nop
    ctx->pc = 0x3b853cu;
    // NOP
    // 0x3b8540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8544: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8548: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8548u;
    {
        const bool branch_taken_0x3b8548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8548u;
        // 0x3b854c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8548) {
            ctx->pc = 0x3B8558u;
            goto label_3b8558;
        }
    }
    ctx->pc = 0x3B8550u;
    // 0x3b8550: 0xc0ee0e2  jal         func_3B8388
    ctx->pc = 0x3B8550u;
    SET_GPR_U32(ctx, 31, 0x3B8558u);
    ctx->pc = 0x3B8554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8550u;
    // 0x3b8554: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8388u, 0x3B8550u, 0x3B8558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8558u;
label_3b8558:
    // 0x3b8558: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8558u;
    SET_GPR_U32(ctx, 31, 0x3B8560u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8558u, 0x3B8560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8560u;
label_3b8560:
    // 0x3b8560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8564: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8564u;
        // 0x3b8568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B856Cu;
    // 0x3b856c: 0x0  nop
    ctx->pc = 0x3b856cu;
    // NOP
    // 0x3b8570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8574: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8578: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8578u;
    {
        const bool branch_taken_0x3b8578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8578u;
        // 0x3b857c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8578) {
            ctx->pc = 0x3B8588u;
            goto label_3b8588;
        }
    }
    ctx->pc = 0x3B8580u;
    // 0x3b8580: 0xc0ee0fc  jal         func_3B83F0
    ctx->pc = 0x3B8580u;
    SET_GPR_U32(ctx, 31, 0x3B8588u);
    ctx->pc = 0x3B8584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8580u;
    // 0x3b8584: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B83F0u;
    goto label_3b83f0;
    ctx->pc = 0x3B8588u;
label_3b8588:
    // 0x3b8588: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8588u;
    SET_GPR_U32(ctx, 31, 0x3B8590u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8588u, 0x3B8590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8590u;
label_3b8590:
    // 0x3b8590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8594: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8594u;
        // 0x3b8598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B859Cu;
    // 0x3b859c: 0x0  nop
    ctx->pc = 0x3b859cu;
    // NOP
    // 0x3b85a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b85a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b85a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b85a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b85a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B85A8u;
    {
        const bool branch_taken_0x3b85a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B85ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B85A8u;
        // 0x3b85ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b85a8) {
            ctx->pc = 0x3B85C4u;
            goto label_3b85c4;
        }
    }
    ctx->pc = 0x3B85B0u;
    // 0x3b85b0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B85B0u;
    SET_GPR_U32(ctx, 31, 0x3B85B8u);
    ctx->pc = 0x3B85B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B85B0u;
    // 0x3b85b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B85B0u, 0x3B85B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B85B8u;
label_3b85b8:
    // 0x3b85b8: 0x8f8447b8  lw          $a0, 0x47B8($gp)
    ctx->pc = 0x3b85b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b85bc: 0xc0ee0ec  jal         func_3B83B0
    ctx->pc = 0x3B85BCu;
    SET_GPR_U32(ctx, 31, 0x3B85C4u);
    ctx->pc = 0x3B85C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B85BCu;
    // 0x3b85c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B83B0u, 0x3B85BCu, 0x3B85C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B85C4u;
label_3b85c4:
    // 0x3b85c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B85C4u;
    SET_GPR_U32(ctx, 31, 0x3B85CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B85C4u, 0x3B85CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B85CCu;
label_3b85cc:
    // 0x3b85cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b85ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b85d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B85D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B85D0u;
        // 0x3b85d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B85D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B85D8u;
    // 0x3b85d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b85d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b85dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b85dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b85e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b85e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b85e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B85E4u;
    {
        const bool branch_taken_0x3b85e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B85E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B85E4u;
        // 0x3b85e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b85e4) {
            ctx->pc = 0x3B8610u;
            goto label_3b8610;
        }
    }
    ctx->pc = 0x3B85ECu;
    // 0x3b85ec: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B85ECu;
    SET_GPR_U32(ctx, 31, 0x3B85F4u);
    ctx->pc = 0x3B85F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B85ECu;
    // 0x3b85f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B85ECu, 0x3B85F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B85F4u;
label_3b85f4:
    // 0x3b85f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b85f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b85f8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B85F8u;
    SET_GPR_U32(ctx, 31, 0x3B8600u);
    ctx->pc = 0x3B85FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B85F8u;
    // 0x3b85fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B85F8u, 0x3B8600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8600u;
label_3b8600:
    // 0x3b8600: 0x8f8447b8  lw          $a0, 0x47B8($gp)
    ctx->pc = 0x3b8600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8604: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b8604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8608: 0xc0ee0f4  jal         func_3B83D0
    ctx->pc = 0x3B8608u;
    SET_GPR_U32(ctx, 31, 0x3B8610u);
    ctx->pc = 0x3B860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8608u;
    // 0x3b860c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B83D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B83D0u, 0x3B8608u, 0x3B8610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8610u;
label_3b8610:
    // 0x3b8610: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8610u;
    SET_GPR_U32(ctx, 31, 0x3B8618u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8610u, 0x3B8618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8618u;
label_3b8618:
    // 0x3b8618: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b861c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b861cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8620: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8620u;
        // 0x3b8624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8628u;
    // 0x3b8628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b862c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b862cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8630: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8630u;
    {
        const bool branch_taken_0x3b8630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8630u;
        // 0x3b8634: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8630) {
            ctx->pc = 0x3B8654u;
            goto label_3b8654;
        }
    }
    ctx->pc = 0x3B8638u;
    // 0x3b8638: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b863c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b863cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8640: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8644: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8644u;
    SET_GPR_U32(ctx, 31, 0x3B864Cu);
    ctx->pc = 0x3B8648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8644u;
    // 0x3b8648: 0x8ca40100  lw          $a0, 0x100($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8644u, 0x3B864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B864Cu;
label_3b864c:
    // 0x3b864c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B864Cu;
    {
        const bool branch_taken_0x3b864c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B864Cu;
        // 0x3b8650: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b864c) {
            ctx->pc = 0x3B8660u;
            goto label_3b8660;
        }
    }
    ctx->pc = 0x3B8654u;
label_3b8654:
    // 0x3b8654: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8654u;
    SET_GPR_U32(ctx, 31, 0x3B865Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8654u, 0x3B865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B865Cu;
label_3b865c:
    // 0x3b865c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b865cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8660:
    // 0x3b8660: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8660u;
        // 0x3b8664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8668u;
    // 0x3b8668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b866c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b866cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8670: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8670u;
    {
        const bool branch_taken_0x3b8670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8670u;
        // 0x3b8674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8670) {
            ctx->pc = 0x3B8694u;
            goto label_3b8694;
        }
    }
    ctx->pc = 0x3B8678u;
    // 0x3b8678: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b867c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b867cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8680: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8684: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8684u;
    SET_GPR_U32(ctx, 31, 0x3B868Cu);
    ctx->pc = 0x3B8688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8684u;
    // 0x3b8688: 0x8ca40078  lw          $a0, 0x78($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8684u, 0x3B868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B868Cu;
label_3b868c:
    // 0x3b868c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B868Cu;
    {
        const bool branch_taken_0x3b868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B868Cu;
        // 0x3b8690: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b868c) {
            ctx->pc = 0x3B86A0u;
            goto label_3b86a0;
        }
    }
    ctx->pc = 0x3B8694u;
label_3b8694:
    // 0x3b8694: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8694u;
    SET_GPR_U32(ctx, 31, 0x3B869Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8694u, 0x3B869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B869Cu;
label_3b869c:
    // 0x3b869c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b869cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b86a0:
    // 0x3b86a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B86A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86A0u;
        // 0x3b86a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B86A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B86A8u;
    // 0x3b86a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b86a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b86ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b86acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b86b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B86B0u;
    {
        const bool branch_taken_0x3b86b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B86B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86B0u;
        // 0x3b86b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b86b0) {
            ctx->pc = 0x3B86D4u;
            goto label_3b86d4;
        }
    }
    ctx->pc = 0x3B86B8u;
    // 0x3b86b8: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b86b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b86bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b86bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b86c0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b86c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b86c4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B86C4u;
    SET_GPR_U32(ctx, 31, 0x3B86CCu);
    ctx->pc = 0x3B86C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B86C4u;
    // 0x3b86c8: 0x8ca4007c  lw          $a0, 0x7C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B86C4u, 0x3B86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B86CCu;
label_3b86cc:
    // 0x3b86cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B86CCu;
    {
        const bool branch_taken_0x3b86cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86CCu;
        // 0x3b86d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b86cc) {
            ctx->pc = 0x3B86E0u;
            goto label_3b86e0;
        }
    }
    ctx->pc = 0x3B86D4u;
label_3b86d4:
    // 0x3b86d4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B86D4u;
    SET_GPR_U32(ctx, 31, 0x3B86DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B86D4u, 0x3B86DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B86DCu;
label_3b86dc:
    // 0x3b86dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b86dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b86e0:
    // 0x3b86e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B86E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86E0u;
        // 0x3b86e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B86E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B86E8u;
    // 0x3b86e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b86e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b86ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b86ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b86f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B86F0u;
    {
        const bool branch_taken_0x3b86f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B86F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86F0u;
        // 0x3b86f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b86f0) {
            ctx->pc = 0x3B8714u;
            goto label_3b8714;
        }
    }
    ctx->pc = 0x3B86F8u;
    // 0x3b86f8: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b86f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b86fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b86fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8700: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8704: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B8704u;
    SET_GPR_U32(ctx, 31, 0x3B870Cu);
    ctx->pc = 0x3B8708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8704u;
    // 0x3b8708: 0x8ca40268  lw          $a0, 0x268($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B8704u, 0x3B870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B870Cu;
label_3b870c:
    // 0x3b870c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B870Cu;
    {
        const bool branch_taken_0x3b870c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B870Cu;
        // 0x3b8710: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b870c) {
            ctx->pc = 0x3B8720u;
            goto label_3b8720;
        }
    }
    ctx->pc = 0x3B8714u;
label_3b8714:
    // 0x3b8714: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8714u;
    SET_GPR_U32(ctx, 31, 0x3B871Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8714u, 0x3B871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B871Cu;
label_3b871c:
    // 0x3b871c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b871cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8720:
    // 0x3b8720: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8720u;
        // 0x3b8724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8728u;
    // 0x3b8728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b872c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8730: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B8730u;
    {
        const bool branch_taken_0x3b8730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8730u;
        // 0x3b8734: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8730) {
            ctx->pc = 0x3B875Cu;
            goto label_3b875c;
        }
    }
    ctx->pc = 0x3B8738u;
    // 0x3b8738: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b873c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b873cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8740: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8744: 0x8ca4025c  lw          $a0, 0x25C($a1)
    ctx->pc = 0x3b8744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 604)));
    // 0x3b8748: 0x38840002  xori        $a0, $a0, 0x2
    ctx->pc = 0x3b8748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x3b874c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B874Cu;
    SET_GPR_U32(ctx, 31, 0x3B8754u);
    ctx->pc = 0x3B8750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B874Cu;
    // 0x3b8750: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B874Cu, 0x3B8754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8754u;
label_3b8754:
    // 0x3b8754: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8754u;
    {
        const bool branch_taken_0x3b8754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8754u;
        // 0x3b8758: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8754) {
            ctx->pc = 0x3B8768u;
            goto label_3b8768;
        }
    }
    ctx->pc = 0x3B875Cu;
label_3b875c:
    // 0x3b875c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B875Cu;
    SET_GPR_U32(ctx, 31, 0x3B8764u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B875Cu, 0x3B8764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8764u;
label_3b8764:
    // 0x3b8764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8768:
    // 0x3b8768: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8768u;
        // 0x3b876c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8770u;
    // 0x3b8770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8774: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8778: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8778u;
    {
        const bool branch_taken_0x3b8778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8778u;
        // 0x3b877c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8778) {
            ctx->pc = 0x3B879Cu;
            goto label_3b879c;
        }
    }
    ctx->pc = 0x3B8780u;
    // 0x3b8780: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8784: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b8784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8788: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x3b8788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b878c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B878Cu;
    SET_GPR_U32(ctx, 31, 0x3B8794u);
    ctx->pc = 0x3B8790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B878Cu;
    // 0x3b8790: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B878Cu, 0x3B8794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8794u;
label_3b8794:
    // 0x3b8794: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8794u;
    {
        const bool branch_taken_0x3b8794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8794u;
        // 0x3b8798: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8794) {
            ctx->pc = 0x3B87A8u;
            goto label_3b87a8;
        }
    }
    ctx->pc = 0x3B879Cu;
label_3b879c:
    // 0x3b879c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B879Cu;
    SET_GPR_U32(ctx, 31, 0x3B87A4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B879Cu, 0x3B87A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B87A4u;
label_3b87a4:
    // 0x3b87a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b87a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b87a8:
    // 0x3b87a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B87A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B87ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87A8u;
        // 0x3b87ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B87A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B87B0u;
    // 0x3b87b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b87b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b87b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b87b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b87b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B87B8u;
    {
        const bool branch_taken_0x3b87b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87B8u;
        // 0x3b87bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b87b8) {
            ctx->pc = 0x3B87DCu;
            goto label_3b87dc;
        }
    }
    ctx->pc = 0x3B87C0u;
    // 0x3b87c0: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b87c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b87c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b87c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b87c8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b87c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b87cc: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B87CCu;
    SET_GPR_U32(ctx, 31, 0x3B87D4u);
    ctx->pc = 0x3B87D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B87CCu;
    // 0x3b87d0: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B87CCu, 0x3B87D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B87D4u;
label_3b87d4:
    // 0x3b87d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B87D4u;
    {
        const bool branch_taken_0x3b87d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87D4u;
        // 0x3b87d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b87d4) {
            ctx->pc = 0x3B87E8u;
            goto label_3b87e8;
        }
    }
    ctx->pc = 0x3B87DCu;
label_3b87dc:
    // 0x3b87dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B87DCu;
    SET_GPR_U32(ctx, 31, 0x3B87E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B87DCu, 0x3B87E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B87E4u;
label_3b87e4:
    // 0x3b87e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b87e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b87e8:
    // 0x3b87e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B87E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87E8u;
        // 0x3b87ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B87E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B87F0u;
    // 0x3b87f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b87f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b87f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b87f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b87f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B87F8u;
    {
        const bool branch_taken_0x3b87f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B87FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87F8u;
        // 0x3b87fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b87f8) {
            ctx->pc = 0x3B881Cu;
            goto label_3b881c;
        }
    }
    ctx->pc = 0x3B8800u;
    // 0x3b8800: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8804: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b8804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8808: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b880c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B880Cu;
    SET_GPR_U32(ctx, 31, 0x3B8814u);
    ctx->pc = 0x3B8810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B880Cu;
    // 0x3b8810: 0x8ca40258  lw          $a0, 0x258($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B880Cu, 0x3B8814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8814u;
label_3b8814:
    // 0x3b8814: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8814u;
    {
        const bool branch_taken_0x3b8814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8814u;
        // 0x3b8818: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8814) {
            ctx->pc = 0x3B8828u;
            goto label_3b8828;
        }
    }
    ctx->pc = 0x3B881Cu;
label_3b881c:
    // 0x3b881c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B881Cu;
    SET_GPR_U32(ctx, 31, 0x3B8824u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B881Cu, 0x3B8824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8824u;
label_3b8824:
    // 0x3b8824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8828:
    // 0x3b8828: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8828u;
        // 0x3b882c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8830u;
    // 0x3b8830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8834: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8838: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B8838u;
    {
        const bool branch_taken_0x3b8838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8838u;
        // 0x3b883c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8838) {
            ctx->pc = 0x3B8864u;
            goto label_3b8864;
        }
    }
    ctx->pc = 0x3B8840u;
    // 0x3b8840: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8844: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b8844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8848: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b884c: 0x8ca40280  lw          $a0, 0x280($a1)
    ctx->pc = 0x3b884cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 640)));
    // 0x3b8850: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x3b8850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x3b8854: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8854u;
    SET_GPR_U32(ctx, 31, 0x3B885Cu);
    ctx->pc = 0x3B8858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8854u;
    // 0x3b8858: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8854u, 0x3B885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B885Cu;
label_3b885c:
    // 0x3b885c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B885Cu;
    {
        const bool branch_taken_0x3b885c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B885Cu;
        // 0x3b8860: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b885c) {
            ctx->pc = 0x3B8870u;
            goto label_3b8870;
        }
    }
    ctx->pc = 0x3B8864u;
label_3b8864:
    // 0x3b8864: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8864u;
    SET_GPR_U32(ctx, 31, 0x3B886Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8864u, 0x3B886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B886Cu;
label_3b886c:
    // 0x3b886c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b886cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8870:
    // 0x3b8870: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8870u;
        // 0x3b8874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8878u;
    // 0x3b8878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b887c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b887cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8880: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8880u;
    {
        const bool branch_taken_0x3b8880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8880u;
        // 0x3b8884: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8880) {
            ctx->pc = 0x3B88B0u;
            goto label_3b88b0;
        }
    }
    ctx->pc = 0x3B8888u;
    // 0x3b8888: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8888u;
    SET_GPR_U32(ctx, 31, 0x3B8890u);
    ctx->pc = 0x3B888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8888u;
    // 0x3b888c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8888u, 0x3B8890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8890u;
label_3b8890:
    // 0x3b8890: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8894: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8898: 0xc0ee970  jal         func_3BA5C0
    ctx->pc = 0x3B8898u;
    SET_GPR_U32(ctx, 31, 0x3B88A0u);
    ctx->pc = 0x3B889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8898u;
    // 0x3b889c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA5C0u, 0x3B8898u, 0x3B88A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88A0u;
label_3b88a0:
    // 0x3b88a0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B88A0u;
    SET_GPR_U32(ctx, 31, 0x3B88A8u);
    ctx->pc = 0x3B88A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B88A0u;
    // 0x3b88a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B88A0u, 0x3B88A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88A8u;
label_3b88a8:
    // 0x3b88a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B88A8u;
    {
        const bool branch_taken_0x3b88a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B88ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B88A8u;
        // 0x3b88ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b88a8) {
            ctx->pc = 0x3B88BCu;
            goto label_3b88bc;
        }
    }
    ctx->pc = 0x3B88B0u;
label_3b88b0:
    // 0x3b88b0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B88B0u;
    SET_GPR_U32(ctx, 31, 0x3B88B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B88B0u, 0x3B88B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88B8u;
label_3b88b8:
    // 0x3b88b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b88b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b88bc:
    // 0x3b88bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B88BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B88BCu;
        // 0x3b88c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B88BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B88C4u;
    // 0x3b88c4: 0x0  nop
    ctx->pc = 0x3b88c4u;
    // NOP
    // 0x3b88c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b88c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b88cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b88ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b88d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B88D0u;
    {
        const bool branch_taken_0x3b88d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B88D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B88D0u;
        // 0x3b88d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b88d0) {
            ctx->pc = 0x3B88F4u;
            goto label_3b88f4;
        }
    }
    ctx->pc = 0x3B88D8u;
    // 0x3b88d8: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b88d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b88dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b88dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b88e0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b88e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b88e4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B88E4u;
    SET_GPR_U32(ctx, 31, 0x3B88ECu);
    ctx->pc = 0x3B88E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B88E4u;
    // 0x3b88e8: 0x8ca40260  lw          $a0, 0x260($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B88E4u, 0x3B88ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88ECu;
label_3b88ec:
    // 0x3b88ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B88ECu;
    {
        const bool branch_taken_0x3b88ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B88ECu;
        // 0x3b88f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b88ec) {
            ctx->pc = 0x3B8900u;
            goto label_3b8900;
        }
    }
    ctx->pc = 0x3B88F4u;
label_3b88f4:
    // 0x3b88f4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B88F4u;
    SET_GPR_U32(ctx, 31, 0x3B88FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B88F4u, 0x3B88FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88FCu;
label_3b88fc:
    // 0x3b88fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b88fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8900:
    // 0x3b8900: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8900u;
        // 0x3b8904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8908u;
    // 0x3b8908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b890c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b890cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8910: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B8910u;
    {
        const bool branch_taken_0x3b8910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8910u;
        // 0x3b8914: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8910) {
            ctx->pc = 0x3B8928u;
            goto label_3b8928;
        }
    }
    ctx->pc = 0x3B8918u;
    // 0x3b8918: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8918u;
    SET_GPR_U32(ctx, 31, 0x3B8920u);
    ctx->pc = 0x3B891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8918u;
    // 0x3b891c: 0x8f844740  lw          $a0, 0x4740($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8918u, 0x3B8920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8920u;
label_3b8920:
    // 0x3b8920: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8920u;
    {
        const bool branch_taken_0x3b8920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8920u;
        // 0x3b8924: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8920) {
            ctx->pc = 0x3B8934u;
            goto label_3b8934;
        }
    }
    ctx->pc = 0x3B8928u;
label_3b8928:
    // 0x3b8928: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8928u;
    SET_GPR_U32(ctx, 31, 0x3B8930u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8928u, 0x3B8930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8930u;
label_3b8930:
    // 0x3b8930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8934:
    // 0x3b8934: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8934u;
        // 0x3b8938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B893Cu;
    // 0x3b893c: 0x0  nop
    ctx->pc = 0x3b893cu;
    // NOP
    // 0x3b8940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8944: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8948: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8948u;
    {
        const bool branch_taken_0x3b8948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8948u;
        // 0x3b894c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8948) {
            ctx->pc = 0x3B896Cu;
            goto label_3b896c;
        }
    }
    ctx->pc = 0x3B8950u;
    // 0x3b8950: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8954: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b8954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8958: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x3b8958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b895c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B895Cu;
    SET_GPR_U32(ctx, 31, 0x3B8964u);
    ctx->pc = 0x3B8960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B895Cu;
    // 0x3b8960: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B895Cu, 0x3B8964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8964u;
label_3b8964:
    // 0x3b8964: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8964u;
    {
        const bool branch_taken_0x3b8964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8964u;
        // 0x3b8968: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8964) {
            ctx->pc = 0x3B8978u;
            goto label_3b8978;
        }
    }
    ctx->pc = 0x3B896Cu;
label_3b896c:
    // 0x3b896c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B896Cu;
    SET_GPR_U32(ctx, 31, 0x3B8974u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B896Cu, 0x3B8974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8974u;
label_3b8974:
    // 0x3b8974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8978:
    // 0x3b8978: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8978u;
        // 0x3b897c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8980u;
    // 0x3b8980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8984: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8988: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8988u;
    {
        const bool branch_taken_0x3b8988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8988u;
        // 0x3b898c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8988) {
            ctx->pc = 0x3B89ACu;
            goto label_3b89ac;
        }
    }
    ctx->pc = 0x3B8990u;
    // 0x3b8990: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8994: 0xc0ee9b8  jal         func_3BA6E0
    ctx->pc = 0x3B8994u;
    SET_GPR_U32(ctx, 31, 0x3B899Cu);
    ctx->pc = 0x3B8998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8994u;
    // 0x3b8998: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA6E0u, 0x3B8994u, 0x3B899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B899Cu;
label_3b899c:
    // 0x3b899c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B899Cu;
    SET_GPR_U32(ctx, 31, 0x3B89A4u);
    ctx->pc = 0x3B89A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B899Cu;
    // 0x3b89a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B899Cu, 0x3B89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89A4u;
label_3b89a4:
    // 0x3b89a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B89A4u;
    {
        const bool branch_taken_0x3b89a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89A4u;
        // 0x3b89a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b89a4) {
            ctx->pc = 0x3B89B8u;
            goto label_3b89b8;
        }
    }
    ctx->pc = 0x3B89ACu;
label_3b89ac:
    // 0x3b89ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B89ACu;
    SET_GPR_U32(ctx, 31, 0x3B89B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B89ACu, 0x3B89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89B4u;
label_3b89b4:
    // 0x3b89b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b89b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b89b8:
    // 0x3b89b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B89B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89B8u;
        // 0x3b89bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B89B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B89C0u;
    // 0x3b89c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b89c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b89c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b89c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b89c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B89C8u;
    {
        const bool branch_taken_0x3b89c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B89CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89C8u;
        // 0x3b89cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b89c8) {
            ctx->pc = 0x3B89ECu;
            goto label_3b89ec;
        }
    }
    ctx->pc = 0x3B89D0u;
    // 0x3b89d0: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b89d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b89d4: 0xc0eea9e  jal         func_3BAA78
    ctx->pc = 0x3B89D4u;
    SET_GPR_U32(ctx, 31, 0x3B89DCu);
    ctx->pc = 0x3B89D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B89D4u;
    // 0x3b89d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAA78u, 0x3B89D4u, 0x3B89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89DCu;
label_3b89dc:
    // 0x3b89dc: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B89DCu;
    SET_GPR_U32(ctx, 31, 0x3B89E4u);
    ctx->pc = 0x3B89E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B89DCu;
    // 0x3b89e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B89DCu, 0x3B89E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89E4u;
label_3b89e4:
    // 0x3b89e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B89E4u;
    {
        const bool branch_taken_0x3b89e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89E4u;
        // 0x3b89e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b89e4) {
            ctx->pc = 0x3B89F8u;
            goto label_3b89f8;
        }
    }
    ctx->pc = 0x3B89ECu;
label_3b89ec:
    // 0x3b89ec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B89ECu;
    SET_GPR_U32(ctx, 31, 0x3B89F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B89ECu, 0x3B89F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89F4u;
label_3b89f4:
    // 0x3b89f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b89f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b89f8:
    // 0x3b89f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B89F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B89FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89F8u;
        // 0x3b89fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B89F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8A00u;
    // 0x3b8a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8a04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8a08: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8A08u;
    {
        const bool branch_taken_0x3b8a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A08u;
        // 0x3b8a0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8a08) {
            ctx->pc = 0x3B8A2Cu;
            goto label_3b8a2c;
        }
    }
    ctx->pc = 0x3B8A10u;
    // 0x3b8a10: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8a14: 0xc0ee980  jal         func_3BA600
    ctx->pc = 0x3B8A14u;
    SET_GPR_U32(ctx, 31, 0x3B8A1Cu);
    ctx->pc = 0x3B8A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A14u;
    // 0x3b8a18: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA600u, 0x3B8A14u, 0x3B8A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A1Cu;
label_3b8a1c:
    // 0x3b8a1c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8A1Cu;
    SET_GPR_U32(ctx, 31, 0x3B8A24u);
    ctx->pc = 0x3B8A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A1Cu;
    // 0x3b8a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8A1Cu, 0x3B8A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A24u;
label_3b8a24:
    // 0x3b8a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8A24u;
    {
        const bool branch_taken_0x3b8a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A24u;
        // 0x3b8a28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8a24) {
            ctx->pc = 0x3B8A38u;
            goto label_3b8a38;
        }
    }
    ctx->pc = 0x3B8A2Cu;
label_3b8a2c:
    // 0x3b8a2c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8A2Cu;
    SET_GPR_U32(ctx, 31, 0x3B8A34u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8A2Cu, 0x3B8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A34u;
label_3b8a34:
    // 0x3b8a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8a38:
    // 0x3b8a38: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A38u;
        // 0x3b8a3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8A40u;
    // 0x3b8a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8a44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8a48: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8A48u;
    {
        const bool branch_taken_0x3b8a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A48u;
        // 0x3b8a4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8a48) {
            ctx->pc = 0x3B8A6Cu;
            goto label_3b8a6c;
        }
    }
    ctx->pc = 0x3B8A50u;
    // 0x3b8a50: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8a54: 0xc0ee978  jal         func_3BA5E0
    ctx->pc = 0x3B8A54u;
    SET_GPR_U32(ctx, 31, 0x3B8A5Cu);
    ctx->pc = 0x3B8A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A54u;
    // 0x3b8a58: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA5E0u, 0x3B8A54u, 0x3B8A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A5Cu;
label_3b8a5c:
    // 0x3b8a5c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8A5Cu;
    SET_GPR_U32(ctx, 31, 0x3B8A64u);
    ctx->pc = 0x3B8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A5Cu;
    // 0x3b8a60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8A5Cu, 0x3B8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A64u;
label_3b8a64:
    // 0x3b8a64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8A64u;
    {
        const bool branch_taken_0x3b8a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A64u;
        // 0x3b8a68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8a64) {
            ctx->pc = 0x3B8A78u;
            goto label_3b8a78;
        }
    }
    ctx->pc = 0x3B8A6Cu;
label_3b8a6c:
    // 0x3b8a6c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8A6Cu;
    SET_GPR_U32(ctx, 31, 0x3B8A74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8A6Cu, 0x3B8A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A74u;
label_3b8a74:
    // 0x3b8a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8a78:
    // 0x3b8a78: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A78u;
        // 0x3b8a7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8A80u;
    // 0x3b8a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8a84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8a88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8A88u;
    {
        const bool branch_taken_0x3b8a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A88u;
        // 0x3b8a8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8a88) {
            ctx->pc = 0x3B8AACu;
            goto label_3b8aac;
        }
    }
    ctx->pc = 0x3B8A90u;
    // 0x3b8a90: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8a94: 0xc0ee988  jal         func_3BA620
    ctx->pc = 0x3B8A94u;
    SET_GPR_U32(ctx, 31, 0x3B8A9Cu);
    ctx->pc = 0x3B8A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A94u;
    // 0x3b8a98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA620u, 0x3B8A94u, 0x3B8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A9Cu;
label_3b8a9c:
    // 0x3b8a9c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8A9Cu;
    SET_GPR_U32(ctx, 31, 0x3B8AA4u);
    ctx->pc = 0x3B8AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A9Cu;
    // 0x3b8aa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8A9Cu, 0x3B8AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8AA4u;
label_3b8aa4:
    // 0x3b8aa4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8AA4u;
    {
        const bool branch_taken_0x3b8aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AA4u;
        // 0x3b8aa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8aa4) {
            ctx->pc = 0x3B8AB8u;
            goto label_3b8ab8;
        }
    }
    ctx->pc = 0x3B8AACu;
label_3b8aac:
    // 0x3b8aac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8AACu;
    SET_GPR_U32(ctx, 31, 0x3B8AB4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8AACu, 0x3B8AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8AB4u;
label_3b8ab4:
    // 0x3b8ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8ab8:
    // 0x3b8ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AB8u;
        // 0x3b8abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8AC0u;
    // 0x3b8ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8ac4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8ac8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8AC8u;
    {
        const bool branch_taken_0x3b8ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AC8u;
        // 0x3b8acc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ac8) {
            ctx->pc = 0x3B8AECu;
            goto label_3b8aec;
        }
    }
    ctx->pc = 0x3B8AD0u;
    // 0x3b8ad0: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8ad4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b8ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8ad8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8adc: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B8ADCu;
    SET_GPR_U32(ctx, 31, 0x3B8AE4u);
    ctx->pc = 0x3B8AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8ADCu;
    // 0x3b8ae0: 0x8ca4027c  lw          $a0, 0x27C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 636)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B8ADCu, 0x3B8AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8AE4u;
label_3b8ae4:
    // 0x3b8ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8AE4u;
    {
        const bool branch_taken_0x3b8ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AE4u;
        // 0x3b8ae8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ae4) {
            ctx->pc = 0x3B8AF8u;
            goto label_3b8af8;
        }
    }
    ctx->pc = 0x3B8AECu;
label_3b8aec:
    // 0x3b8aec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8AECu;
    SET_GPR_U32(ctx, 31, 0x3B8AF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8AECu, 0x3B8AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8AF4u;
label_3b8af4:
    // 0x3b8af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8af8:
    // 0x3b8af8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AF8u;
        // 0x3b8afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8B00u;
}
