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

// Function: FUN_0044c2e0
// Address: 0x44c2e0 - 0x44c3fc
void FUN_0044c2e0_0x44c2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c2e0_0x44c2e0");
#endif

    switch (ctx->pc) {
        case 0x44c324u: goto label_44c324;
        case 0x44c334u: goto label_44c334;
        case 0x44c344u: goto label_44c344;
        case 0x44c350u: goto label_44c350;
        case 0x44c358u: goto label_44c358;
        case 0x44c368u: goto label_44c368;
        case 0x44c374u: goto label_44c374;
        case 0x44c37cu: goto label_44c37c;
        case 0x44c398u: goto label_44c398;
        case 0x44c3c0u: goto label_44c3c0;
        default: break;
    }

    ctx->pc = 0x44c2e0u;

    // 0x44c2e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x44c2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x44c2e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x44c2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x44c2e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x44c2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x44c2ec: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x44c2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c2f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x44c2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x44c2f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44c2f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c2f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x44c2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x44c2fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x44c2fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c300: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x44c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x44c304: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x44c304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c30c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x44c30cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c310: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x44c310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x44c314: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x44c314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x44c318: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x44c318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x44c31c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x44C31Cu;
    SET_GPR_U32(ctx, 31, 0x44C324u);
    ctx->pc = 0x44C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C31Cu;
    // 0x44c320: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44C31Cu, 0x44C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C324u;
label_44c324:
    // 0x44c324: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x44c324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x44c328: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x44c328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c32c: 0xc1eb96c  jal         func_7AE5B0
    ctx->pc = 0x44C32Cu;
    SET_GPR_U32(ctx, 31, 0x44C334u);
    ctx->pc = 0x44C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C32Cu;
    // 0x44c330: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE5B0u, 0x44C32Cu, 0x44C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C334u;
label_44c334:
    // 0x44c334: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x44c334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x44c338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44c338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c33c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x44C33Cu;
    SET_GPR_U32(ctx, 31, 0x44C344u);
    ctx->pc = 0x44C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C33Cu;
    // 0x44c340: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44C33Cu, 0x44C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C344u;
label_44c344:
    // 0x44c344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44c344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c348: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x44C348u;
    SET_GPR_U32(ctx, 31, 0x44C350u);
    ctx->pc = 0x44C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C348u;
    // 0x44c34c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x44C348u, 0x44C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C350u;
label_44c350:
    // 0x44c350: 0xc19be62  jal         func_66F988
    ctx->pc = 0x44C350u;
    SET_GPR_U32(ctx, 31, 0x44C358u);
    ctx->pc = 0x44C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C350u;
    // 0x44c354: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F988u, 0x44C350u, 0x44C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C358u;
label_44c358:
    // 0x44c358: 0x56020021  bnel        $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x44C358u;
    {
        const bool branch_taken_0x44c358 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x44c358) {
            ctx->pc = 0x44C35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C358u;
            // 0x44c35c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C3E0u;
            goto label_44c3e0;
        }
    }
    ctx->pc = 0x44C360u;
    // 0x44c360: 0xc19be62  jal         func_66F988
    ctx->pc = 0x44C360u;
    SET_GPR_U32(ctx, 31, 0x44C368u);
    ctx->pc = 0x66F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F988u, 0x44C360u, 0x44C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C368u;
label_44c368:
    // 0x44c368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44c368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c36c: 0xc19bed4  jal         func_66FB50
    ctx->pc = 0x44C36Cu;
    SET_GPR_U32(ctx, 31, 0x44C374u);
    ctx->pc = 0x44C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C36Cu;
    // 0x44c370: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FB50u, 0x44C36Cu, 0x44C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C374u;
label_44c374:
    // 0x44c374: 0xc064930  jal         func_1924C0
    ctx->pc = 0x44C374u;
    SET_GPR_U32(ctx, 31, 0x44C37Cu);
    ctx->pc = 0x1924C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1924C0u, 0x44C374u, 0x44C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C37Cu;
label_44c37c:
    // 0x44c37c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x44c37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c380: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x44c380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x44c384: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x44c384u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x44c388: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x44C388u;
    {
        const bool branch_taken_0x44c388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x44c388) {
            ctx->pc = 0x44C38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C388u;
            // 0x44c38c: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C3C4u;
            goto label_44c3c4;
        }
    }
    ctx->pc = 0x44C390u;
    // 0x44c390: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x44c390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x44c394: 0x0  nop
    ctx->pc = 0x44c394u;
    // NOP
label_44c398:
    // 0x44c398: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x44c398u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x44c39c: 0x0  nop
    ctx->pc = 0x44c39cu;
    // NOP
    // 0x44c3a0: 0x0  nop
    ctx->pc = 0x44c3a0u;
    // NOP
    // 0x44c3a4: 0x0  nop
    ctx->pc = 0x44c3a4u;
    // NOP
    // 0x44c3a8: 0x0  nop
    ctx->pc = 0x44c3a8u;
    // NOP
    // 0x44c3ac: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x44C3ACu;
    {
        const bool branch_taken_0x44c3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44c3ac) {
            ctx->pc = 0x44C3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C3ACu;
            // 0x44c3b0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44c398;
        }
    }
    ctx->pc = 0x44C3B4u;
    // 0x44c3b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x44C3B4u;
    {
        const bool branch_taken_0x44c3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C3B4u;
        // 0x44c3b8: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c3b4) {
            ctx->pc = 0x44C3C4u;
            goto label_44c3c4;
        }
    }
    ctx->pc = 0x44C3BCu;
    // 0x44c3bc: 0x0  nop
    ctx->pc = 0x44c3bcu;
    // NOP
label_44c3c0:
    // 0x44c3c0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x44c3c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_44c3c4:
    // 0x44c3c4: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x44c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x44c3c8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x44c3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x44c3cc: 0x0  nop
    ctx->pc = 0x44c3ccu;
    // NOP
    // 0x44c3d0: 0x0  nop
    ctx->pc = 0x44c3d0u;
    // NOP
    // 0x44c3d4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x44C3D4u;
    {
        const bool branch_taken_0x44c3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44c3d4) {
            ctx->pc = 0x44C3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C3D4u;
            // 0x44c3d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C3C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44c3c0;
        }
    }
    ctx->pc = 0x44C3DCu;
    // 0x44c3dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x44c3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44c3e0:
    // 0x44c3e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x44c3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44c3e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x44c3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44c3e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x44c3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44c3ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x44c3ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44c3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x44C3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C3F4u;
        // 0x44c3f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C3FCu;
}
