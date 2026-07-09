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

// Function: FUN_003fc310
// Address: 0x3fc310 - 0x3fc3f8
void FUN_003fc310_0x3fc310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fc310_0x3fc310");
#endif

    switch (ctx->pc) {
        case 0x3fc318u: goto label_3fc318;
        case 0x3fc338u: goto label_3fc338;
        case 0x3fc388u: goto label_3fc388;
        default: break;
    }

    ctx->pc = 0x3fc310u;

    // 0x3fc310: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3fc310u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc314: 0x0  nop
    ctx->pc = 0x3fc314u;
    // NOP
label_3fc318:
    // 0x3fc318: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x3fc318u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3fc31c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FC31Cu;
    {
        const bool branch_taken_0x3fc31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC31Cu;
        // 0x3fc320: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc31c) {
            ctx->pc = 0x3FC344u;
            goto label_3fc344;
        }
    }
    ctx->pc = 0x3FC324u;
    // 0x3fc324: 0x5ca0fffc  bgtzl       $a1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FC324u;
    {
        const bool branch_taken_0x3fc324 = (GPR_S32(ctx, 5) > 0);
        if (branch_taken_0x3fc324) {
            ctx->pc = 0x3FC328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC324u;
            // 0x3fc328: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc318;
        }
    }
    ctx->pc = 0x3FC32Cu;
    // 0x3fc32c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3FC32Cu;
    {
        const bool branch_taken_0x3fc32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC32Cu;
        // 0x3fc330: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc32c) {
            ctx->pc = 0x3FC348u;
            goto label_3fc348;
        }
    }
    ctx->pc = 0x3FC334u;
    // 0x3fc334: 0x0  nop
    ctx->pc = 0x3fc334u;
    // NOP
label_3fc338:
    // 0x3fc338: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3fc338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3fc33c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3fc33cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3fc340: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x3fc340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_3fc344:
    // 0x3fc344: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x3fc344u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_3fc348:
    // 0x3fc348: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FC348u;
    {
        const bool branch_taken_0x3fc348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC348u;
        // 0x3fc34c: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc348) {
            ctx->pc = 0x3FC358u;
            goto label_3fc358;
        }
    }
    ctx->pc = 0x3FC350u;
    // 0x3fc350: 0x5ca0fff9  bgtzl       $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3FC350u;
    {
        const bool branch_taken_0x3fc350 = (GPR_S32(ctx, 5) > 0);
        if (branch_taken_0x3fc350) {
            ctx->pc = 0x3FC354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC350u;
            // 0x3fc354: 0xa1030000  sb          $v1, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc338;
        }
    }
    ctx->pc = 0x3FC358u;
label_3fc358:
    // 0x3fc358: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3fc358u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3fc35c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3FC35Cu;
    {
        const bool branch_taken_0x3fc35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC35Cu;
        // 0x3fc360: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc35c) {
            ctx->pc = 0x3FC3F0u;
            goto label_3fc3f0;
        }
    }
    ctx->pc = 0x3FC364u;
    // 0x3fc364: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3FC364u;
    {
        const bool branch_taken_0x3fc364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FC368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC364u;
        // 0x3fc368: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc364) {
            ctx->pc = 0x3FC3F0u;
            goto label_3fc3f0;
        }
    }
    ctx->pc = 0x3FC36Cu;
    // 0x3fc36c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3fc36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3fc370: 0x244c4ef0  addiu       $t4, $v0, 0x4EF0
    ctx->pc = 0x3fc370u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 20208));
    // 0x3fc374: 0x24694ff0  addiu       $t1, $v1, 0x4FF0
    ctx->pc = 0x3fc374u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 20464));
    // 0x3fc378: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x3fc378u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3fc37c: 0x240a0025  addiu       $t2, $zero, 0x25
    ctx->pc = 0x3fc37cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3fc380: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x3fc380u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3fc384: 0x0  nop
    ctx->pc = 0x3fc384u;
    // NOP
label_3fc388:
    // 0x3fc388: 0xcc1021  addu        $v0, $a2, $t4
    ctx->pc = 0x3fc388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x3fc38c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3fc38cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3fc390: 0x546b000f  bnel        $v1, $t3, . + 4 + (0xF << 2)
    ctx->pc = 0x3FC390u;
    {
        const bool branch_taken_0x3fc390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        if (branch_taken_0x3fc390) {
            ctx->pc = 0x3FC394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC390u;
            // 0x3fc394: 0xa1060000  sb          $a2, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC3D0u;
            goto label_3fc3d0;
        }
    }
    ctx->pc = 0x3FC398u;
    // 0x3fc398: 0xa10a0000  sb          $t2, 0x0($t0)
    ctx->pc = 0x3fc398u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x3fc39c: 0x61102  srl         $v0, $a2, 4
    ctx->pc = 0x3fc39cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x3fc3a0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x3fc3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x3fc3a4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3fc3a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3fc3a8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x3fc3a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3fc3ac: 0x30c3000f  andi        $v1, $a2, 0xF
    ctx->pc = 0x3fc3acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x3fc3b0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x3fc3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x3fc3b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3fc3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3fc3b8: 0xa1040000  sb          $a0, 0x0($t0)
    ctx->pc = 0x3fc3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x3fc3bc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3fc3bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3fc3c0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3fc3c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fc3c4: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x3fc3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3fc3c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC3C8u;
    {
        const bool branch_taken_0x3fc3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC3C8u;
        // 0x3fc3cc: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc3c8) {
            ctx->pc = 0x3FC3DCu;
            goto label_3fc3dc;
        }
    }
    ctx->pc = 0x3FC3D0u;
label_3fc3d0:
    // 0x3fc3d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3fc3d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3fc3d4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3fc3d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3fc3d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3fc3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3fc3dc:
    // 0x3fc3dc: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3fc3dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3fc3e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FC3E0u;
    {
        const bool branch_taken_0x3fc3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC3E0u;
        // 0x3fc3e4: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc3e0) {
            ctx->pc = 0x3FC3F0u;
            goto label_3fc3f0;
        }
    }
    ctx->pc = 0x3FC3E8u;
    // 0x3fc3e8: 0x5040ffe7  beql        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x3FC3E8u;
    {
        const bool branch_taken_0x3fc3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fc3e8) {
            ctx->pc = 0x3FC3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC3E8u;
            // 0x3fc3ec: 0x90e60000  lbu         $a2, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc388;
        }
    }
    ctx->pc = 0x3FC3F0u;
label_3fc3f0:
    // 0x3fc3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC3F0u;
        // 0x3fc3f4: 0xa1000000  sb          $zero, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC3F8u;
}
