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

// Function: sub_0082F910
// Address: 0x82f910 - 0x82fa18
void sub_0082F910_0x82f910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082F910_0x82f910");
#endif

    switch (ctx->pc) {
        case 0x82f928u: goto label_82f928;
        case 0x82f930u: goto label_82f930;
        case 0x82f938u: goto label_82f938;
        case 0x82f96cu: goto label_82f96c;
        case 0x82f988u: goto label_82f988;
        case 0x82f9a4u: goto label_82f9a4;
        case 0x82f9c0u: goto label_82f9c0;
        case 0x82f9d0u: goto label_82f9d0;
        case 0x82f9f0u: goto label_82f9f0;
        case 0x82f9f8u: goto label_82f9f8;
        default: break;
    }

    ctx->pc = 0x82f910u;

    // 0x82f910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82f910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82f914: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82f914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82f918: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82f918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82f91c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82f91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82f920: 0xc20858a  jal         func_821628
    ctx->pc = 0x82F920u;
    SET_GPR_U32(ctx, 31, 0x82F928u);
    ctx->pc = 0x82F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F920u;
    // 0x82f924: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x82F920u, 0x82F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F928u;
label_82f928:
    // 0x82f928: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x82F928u;
    {
        const bool branch_taken_0x82f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F928u;
        // 0x82f92c: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f928) {
            ctx->pc = 0x82F954u;
            goto label_82f954;
        }
    }
    ctx->pc = 0x82F930u;
label_82f930:
    // 0x82f930: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x82f930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82f934: 0x0  nop
    ctx->pc = 0x82f934u;
    // NOP
label_82f938:
    // 0x82f938: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82f938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x82f93c: 0x0  nop
    ctx->pc = 0x82f93cu;
    // NOP
    // 0x82f940: 0x0  nop
    ctx->pc = 0x82f940u;
    // NOP
    // 0x82f944: 0x0  nop
    ctx->pc = 0x82f944u;
    // NOP
    // 0x82f948: 0x0  nop
    ctx->pc = 0x82f948u;
    // NOP
    // 0x82f94c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82F94Cu;
    {
        const bool branch_taken_0x82f94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x82f94c) {
            ctx->pc = 0x82F938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f938;
        }
    }
    ctx->pc = 0x82F954u;
label_82f954:
    // 0x82f954: 0x26300e80  addiu       $s0, $s1, 0xE80
    ctx->pc = 0x82f954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3712));
    // 0x82f958: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x82f958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x82f95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f960: 0x34a50900  ori         $a1, $a1, 0x900
    ctx->pc = 0x82f960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2304);
    // 0x82f964: 0xc20871c  jal         func_821C70
    ctx->pc = 0x82F964u;
    SET_GPR_U32(ctx, 31, 0x82F96Cu);
    ctx->pc = 0x82F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F964u;
    // 0x82f968: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x82F964u, 0x82F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F96Cu;
label_82f96c:
    // 0x82f96c: 0x4400016  bltz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x82F96Cu;
    {
        const bool branch_taken_0x82f96c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x82F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F96Cu;
        // 0x82f970: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f96c) {
            ctx->pc = 0x82F9C8u;
            goto label_82f9c8;
        }
    }
    ctx->pc = 0x82F974u;
    // 0x82f974: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x82f974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x82f978: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x82F978u;
    {
        const bool branch_taken_0x82f978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F978u;
        // 0x82f97c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f978) {
            ctx->pc = 0x82F930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f930;
        }
    }
    ctx->pc = 0x82F980u;
    // 0x82f980: 0xc20beda  jal         func_82FB68
    ctx->pc = 0x82F980u;
    SET_GPR_U32(ctx, 31, 0x82F988u);
    ctx->pc = 0x82FB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FB68u, 0x82F980u, 0x82F988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F988u;
label_82f988:
    // 0x82f988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x82f988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f98c: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x82f98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x82f990: 0x101103  sra         $v0, $s0, 4
    ctx->pc = 0x82f990u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 4));
    // 0x82f994: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x82F994u;
    {
        const bool branch_taken_0x82f994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x82F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F994u;
        // 0x82f998: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f994) {
            ctx->pc = 0x82F9D8u;
            goto label_82f9d8;
        }
    }
    ctx->pc = 0x82F99Cu;
    // 0x82f99c: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x82F99Cu;
    SET_GPR_U32(ctx, 31, 0x82F9A4u);
    ctx->pc = 0x82F9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F99Cu;
    // 0x82f9a0: 0x24843130  addiu       $a0, $a0, 0x3130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x82F99Cu, 0x82F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F9A4u;
label_82f9a4:
    // 0x82f9a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x82f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x82f9a8: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x82f9a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x82f9ac: 0x24843158  addiu       $a0, $a0, 0x3158
    ctx->pc = 0x82f9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12632));
    // 0x82f9b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x82f9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82f9b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x82f9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82f9b8: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x82F9B8u;
    SET_GPR_U32(ctx, 31, 0x82F9C0u);
    ctx->pc = 0x82F9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F9B8u;
    // 0x82f9bc: 0x103a03  sra         $a3, $s0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x82F9B8u, 0x82F9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F9C0u;
label_82f9c0:
    // 0x82f9c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x82F9C0u;
    {
        const bool branch_taken_0x82f9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F9C0u;
        // 0x82f9c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f9c0) {
            ctx->pc = 0x82F9FCu;
            goto label_82f9fc;
        }
    }
    ctx->pc = 0x82F9C8u;
label_82f9c8:
    // 0x82f9c8: 0xc20be22  jal         func_82F888
    ctx->pc = 0x82F9C8u;
    SET_GPR_U32(ctx, 31, 0x82F9D0u);
    ctx->pc = 0x82F9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F9C8u;
    // 0x82f9cc: 0x24843118  addiu       $a0, $a0, 0x3118 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F888u, 0x82F9C8u, 0x82F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F9D0u;
label_82f9d0:
    // 0x82f9d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x82F9D0u;
    {
        const bool branch_taken_0x82f9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F9D0u;
        // 0x82f9d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f9d0) {
            ctx->pc = 0x82F9FCu;
            goto label_82f9fc;
        }
    }
    ctx->pc = 0x82F9D8u;
label_82f9d8:
    // 0x82f9d8: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x82f9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    // 0x82f9dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x82f9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f9e0: 0x26100f40  addiu       $s0, $s0, 0xF40
    ctx->pc = 0x82f9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3904));
    // 0x82f9e4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x82f9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82f9e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x82F9E8u;
    SET_GPR_U32(ctx, 31, 0x82F9F0u);
    ctx->pc = 0x82F9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F9E8u;
    // 0x82f9ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x82F9E8u, 0x82F9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F9F0u;
label_82f9f0:
    // 0x82f9f0: 0xc20be2c  jal         func_82F8B0
    ctx->pc = 0x82F9F0u;
    SET_GPR_U32(ctx, 31, 0x82F9F8u);
    ctx->pc = 0x82F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F9F0u;
    // 0x82f9f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F8B0u, 0x82F9F0u, 0x82F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F9F8u;
label_82f9f8:
    // 0x82f9f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_82f9fc:
    // 0x82f9fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82f9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82fa00: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82fa00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82fa04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82fa04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82fa08: 0x3e00008  jr          $ra
    ctx->pc = 0x82FA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FA08u;
        // 0x82fa0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82FA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82FA10u;
    // 0x82fa10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x82fa10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x82fa14: 0x0  nop
    ctx->pc = 0x82fa14u;
    // NOP
}
