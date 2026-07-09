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

// Function: sub_003A96C8
// Address: 0x3a96c8 - 0x3a9818
void sub_003A96C8_0x3a96c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A96C8_0x3a96c8");
#endif

    switch (ctx->pc) {
        case 0x3a96ecu: goto label_3a96ec;
        case 0x3a9700u: goto label_3a9700;
        case 0x3a9714u: goto label_3a9714;
        case 0x3a9728u: goto label_3a9728;
        case 0x3a9738u: goto label_3a9738;
        case 0x3a9748u: goto label_3a9748;
        case 0x3a9758u: goto label_3a9758;
        case 0x3a9764u: goto label_3a9764;
        case 0x3a9770u: goto label_3a9770;
        case 0x3a977cu: goto label_3a977c;
        case 0x3a97d0u: goto label_3a97d0;
        case 0x3a97dcu: goto label_3a97dc;
        case 0x3a97f0u: goto label_3a97f0;
        default: break;
    }

    ctx->pc = 0x3a96c8u;

    // 0x3a96c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3a96c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3a96cc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3a96ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3a96d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3a96d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a96d4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3a96d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3a96d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3a96d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3a96dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3a96dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3a96e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3a96e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3a96e4: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3A96E4u;
    SET_GPR_U32(ctx, 31, 0x3A96ECu);
    ctx->pc = 0x3A96E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A96E4u;
    // 0x3a96e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3A96E4u, 0x3A96ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A96ECu;
label_3a96ec:
    // 0x3a96ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a96ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a96f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a96f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a96f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3a96f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a96f8: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A96F8u;
    SET_GPR_U32(ctx, 31, 0x3A9700u);
    ctx->pc = 0x3A96FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A96F8u;
    // 0x3a96fc: 0x24a51538  addiu       $a1, $a1, 0x1538 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A96F8u, 0x3A9700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9700u;
label_3a9700:
    // 0x3a9700: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3a9700u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a9704: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a9704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a9708: 0x24a55560  addiu       $a1, $a1, 0x5560
    ctx->pc = 0x3a9708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21856));
    // 0x3a970c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A970Cu;
    SET_GPR_U32(ctx, 31, 0x3A9714u);
    ctx->pc = 0x3A9710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A970Cu;
    // 0x3a9710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A970Cu, 0x3A9714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9714u;
label_3a9714:
    // 0x3a9714: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x3a9714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3a9718: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a9718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a971c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a971cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9720: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A9720u;
    SET_GPR_U32(ctx, 31, 0x3A9728u);
    ctx->pc = 0x3A9724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9720u;
    // 0x3a9724: 0x24a55570  addiu       $a1, $a1, 0x5570 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A9720u, 0x3A9728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9728u;
label_3a9728:
    // 0x3a9728: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x3a9728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3a972c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a972cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9730: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A9730u;
    SET_GPR_U32(ctx, 31, 0x3A9738u);
    ctx->pc = 0x3A9734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9730u;
    // 0x3a9734: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A9730u, 0x3A9738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9738u;
label_3a9738:
    // 0x3a9738: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x3a9738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3a973c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a973cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9740: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A9740u;
    SET_GPR_U32(ctx, 31, 0x3A9748u);
    ctx->pc = 0x3A9744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9740u;
    // 0x3a9744: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A9740u, 0x3A9748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9748u;
label_3a9748:
    // 0x3a9748: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x3a9748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x3a974c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a974cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9750: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A9750u;
    SET_GPR_U32(ctx, 31, 0x3A9758u);
    ctx->pc = 0x3A9754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9750u;
    // 0x3a9754: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A9750u, 0x3A9758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9758u;
label_3a9758:
    // 0x3a9758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a9758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a975c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A975Cu;
    SET_GPR_U32(ctx, 31, 0x3A9764u);
    ctx->pc = 0x3A9760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A975Cu;
    // 0x3a9760: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A975Cu, 0x3A9764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9764u;
label_3a9764:
    // 0x3a9764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9768: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A9768u;
    SET_GPR_U32(ctx, 31, 0x3A9770u);
    ctx->pc = 0x3A976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9768u;
    // 0x3a976c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A9768u, 0x3A9770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9770u;
label_3a9770:
    // 0x3a9770: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a9770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9774: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A9774u;
    SET_GPR_U32(ctx, 31, 0x3A977Cu);
    ctx->pc = 0x3A9778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9774u;
    // 0x3a9778: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A9774u, 0x3A977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A977Cu;
label_3a977c:
    // 0x3a977c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3a977cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9780: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3a9780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3a9784: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3a9784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3a9788: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3a9788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a978c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3a978cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a9790: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a9790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a9794: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9794u;
        // 0x3a9798: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A979Cu;
    // 0x3a979c: 0x0  nop
    ctx->pc = 0x3a979cu;
    // NOP
    // 0x3a97a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a97a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a97a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a97a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a97a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a97a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a97ac: 0x244206f8  addiu       $v0, $v0, 0x6F8
    ctx->pc = 0x3a97acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1784));
    // 0x3a97b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a97b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a97b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a97b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a97b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a97b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a97bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a97bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a97c0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a97c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a97c4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a97c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a97c8: 0xc0ea6ac  jal         func_3A9AB0
    ctx->pc = 0x3A97C8u;
    SET_GPR_U32(ctx, 31, 0x3A97D0u);
    ctx->pc = 0x3A97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A97C8u;
    // 0x3a97cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9AB0u, 0x3A97C8u, 0x3A97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A97D0u;
label_3a97d0:
    // 0x3a97d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a97d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a97d4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A97D4u;
    SET_GPR_U32(ctx, 31, 0x3A97DCu);
    ctx->pc = 0x3A97D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A97D4u;
    // 0x3a97d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A97D4u, 0x3A97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A97DCu;
label_3a97dc:
    // 0x3a97dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a97dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a97e0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A97E0u;
    {
        const bool branch_taken_0x3a97e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A97E0u;
        // 0x3a97e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a97e0) {
            ctx->pc = 0x3A97F0u;
            goto label_3a97f0;
        }
    }
    ctx->pc = 0x3A97E8u;
    // 0x3a97e8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A97E8u;
    SET_GPR_U32(ctx, 31, 0x3A97F0u);
    ctx->pc = 0x3A97ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A97E8u;
    // 0x3a97ec: 0x24050094  addiu       $a1, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A97E8u, 0x3A97F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A97F0u;
label_3a97f0:
    // 0x3a97f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a97f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a97f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a97f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a97f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a97f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a97fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A97FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A97FCu;
        // 0x3a9800: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A97FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9804u;
    // 0x3a9804: 0x0  nop
    ctx->pc = 0x3a9804u;
    // NOP
    // 0x3a9808: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a9808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a980c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A980Cu;
        // 0x3a9810: 0x24425580  addiu       $v0, $v0, 0x5580 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21888));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A980Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9814u;
    // 0x3a9814: 0x0  nop
    ctx->pc = 0x3a9814u;
    // NOP
}
