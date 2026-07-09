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

// Function: sub_00826588
// Address: 0x826588 - 0x826650
void sub_00826588_0x826588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00826588_0x826588");
#endif

    switch (ctx->pc) {
        case 0x8265b8u: goto label_8265b8;
        case 0x8265d0u: goto label_8265d0;
        case 0x8265d8u: goto label_8265d8;
        case 0x8265e0u: goto label_8265e0;
        case 0x8265ecu: goto label_8265ec;
        case 0x8265f8u: goto label_8265f8;
        case 0x826600u: goto label_826600;
        case 0x826608u: goto label_826608;
        case 0x826618u: goto label_826618;
        case 0x82662cu: goto label_82662c;
        default: break;
    }

    ctx->pc = 0x826588u;

    // 0x826588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x826588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x82658c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x82658cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x826590: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x826590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x826594: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x826594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x826598: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x826598u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82659c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82659cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8265a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8265a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8265a4: 0x24501058  addiu       $s0, $v0, 0x1058
    ctx->pc = 0x8265a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4184));
    // 0x8265a8: 0x8c441058  lw          $a0, 0x1058($v0)
    ctx->pc = 0x8265a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891058u));
    // 0x8265ac: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x8265acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x8265b0: 0xc20995e  jal         func_826578
    ctx->pc = 0x8265B0u;
    SET_GPR_U32(ctx, 31, 0x8265B8u);
    ctx->pc = 0x8265B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8265B0u;
    // 0x8265b4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826578u, 0x8265B0u, 0x8265B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8265B8u;
label_8265b8:
    // 0x8265b8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x8265b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x8265bc: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x8265bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
    // 0x8265c0: 0x24060330  addiu       $a2, $zero, 0x330
    ctx->pc = 0x8265c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
    // 0x8265c4: 0x24a50cd8  addiu       $a1, $a1, 0xCD8
    ctx->pc = 0x8265c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3288));
    // 0x8265c8: 0xc209948  jal         func_826520
    ctx->pc = 0x8265C8u;
    SET_GPR_U32(ctx, 31, 0x8265D0u);
    ctx->pc = 0x8265CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8265C8u;
    // 0x8265cc: 0x34845000  ori         $a0, $a0, 0x5000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
    ctx->in_delay_slot = false;
    ctx->pc = 0x826520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826520u, 0x8265C8u, 0x8265D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8265D0u;
label_8265d0:
    // 0x8265d0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x8265D0u;
    SET_GPR_U32(ctx, 31, 0x8265D8u);
    ctx->pc = 0x8265D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8265D0u;
    // 0x8265d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x8265D0u, 0x8265D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8265D8u;
label_8265d8:
    // 0x8265d8: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x8265D8u;
    SET_GPR_U32(ctx, 31, 0x8265E0u);
    ctx->pc = 0x8265DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8265D8u;
    // 0x8265dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x8265D8u, 0x8265E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8265E0u;
label_8265e0:
    // 0x8265e0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x8265e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8265e4: 0xc20995e  jal         func_826578
    ctx->pc = 0x8265E4u;
    SET_GPR_U32(ctx, 31, 0x8265ECu);
    ctx->pc = 0x8265E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8265E4u;
    // 0x8265e8: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826578u, 0x8265E4u, 0x8265ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8265ECu;
label_8265ec:
    // 0x8265ec: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x8265ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8265f0: 0xc20995e  jal         func_826578
    ctx->pc = 0x8265F0u;
    SET_GPR_U32(ctx, 31, 0x8265F8u);
    ctx->pc = 0x8265F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8265F0u;
    // 0x8265f4: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826578u, 0x8265F0u, 0x8265F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8265F8u;
label_8265f8:
    // 0x8265f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8265f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8265fc: 0x0  nop
    ctx->pc = 0x8265fcu;
    // NOP
label_826600:
    // 0x826600: 0xc20995a  jal         func_826568
    ctx->pc = 0x826600u;
    SET_GPR_U32(ctx, 31, 0x826608u);
    ctx->pc = 0x826604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826600u;
    // 0x826604: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826568u, 0x826600u, 0x826608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826608u;
label_826608:
    // 0x826608: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x826608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x82660c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x82660cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826610: 0xc20995e  jal         func_826578
    ctx->pc = 0x826610u;
    SET_GPR_U32(ctx, 31, 0x826618u);
    ctx->pc = 0x826614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826610u;
    // 0x826614: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826578u, 0x826610u, 0x826618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826618u;
label_826618:
    // 0x826618: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x826618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x82661c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x82661Cu;
    {
        const bool branch_taken_0x82661c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82661c) {
            ctx->pc = 0x826620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82661Cu;
            // 0x826620: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x826600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_826600;
        }
    }
    ctx->pc = 0x826624u;
    // 0x826624: 0xc20995a  jal         func_826568
    ctx->pc = 0x826624u;
    SET_GPR_U32(ctx, 31, 0x82662Cu);
    ctx->pc = 0x826628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826624u;
    // 0x826628: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826568u, 0x826624u, 0x82662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82662Cu;
label_82662c:
    // 0x82662c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x82662cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x826630: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x826630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x826634: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x826634u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x826638: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826638u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82663c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82663cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x826640: 0xac621050  sw          $v0, 0x1050($v1)
    ctx->pc = 0x826640u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x891050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x891050u, _value); } while (0);
    // 0x826644: 0x3e00008  jr          $ra
    ctx->pc = 0x826644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826644u;
        // 0x826648: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82664Cu;
    // 0x82664c: 0x0  nop
    ctx->pc = 0x82664cu;
    // NOP
}
