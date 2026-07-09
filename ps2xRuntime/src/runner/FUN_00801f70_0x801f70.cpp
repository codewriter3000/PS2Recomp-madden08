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

// Function: FUN_00801f70
// Address: 0x801f70 - 0x803010
void FUN_00801f70_0x801f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00801f70_0x801f70");
#endif

    switch (ctx->pc) {
        case 0x801f88u: goto label_801f88;
        case 0x801f8cu: goto label_801f8c;
        default: break;
    }

    ctx->pc = 0x801f70u;

    // 0x801f70: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x801f70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801f74: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x801f74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x801f78: 0x81070000  lb          $a3, 0x0($t0)
    ctx->pc = 0x801f78u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x801f7c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x801f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801f80: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x801f80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801f84: 0x2409005f  addiu       $t1, $zero, 0x5F
    ctx->pc = 0x801f84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
label_801f88:
    // 0x801f88: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x801f88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_801f8c:
    // 0x801f8c: 0x3aa1821  addu        $v1, $sp, $t2
    ctx->pc = 0x801f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 10)));
    // 0x801f90: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x801f90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x801f94: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x801f94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x801f98: 0x81050000  lb          $a1, 0x0($t0)
    ctx->pc = 0x801f98u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x801f9c: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x801f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x801fa0: 0x2482ffbf  addiu       $v0, $a0, -0x41
    ctx->pc = 0x801fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967231));
    // 0x801fa4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x801fa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x801fa8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x801FA8u;
    {
        const bool branch_taken_0x801fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x801FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801FA8u;
        // 0x801fac: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801fa8) {
            ctx->pc = 0x801F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801f88;
        }
    }
    ctx->pc = 0x801FB0u;
    // 0x801fb0: 0x2482ff9f  addiu       $v0, $a0, -0x61
    ctx->pc = 0x801fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967199));
    // 0x801fb4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x801fb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x801fb8: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x801FB8u;
    {
        const bool branch_taken_0x801fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801fb8) {
            ctx->pc = 0x801FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801FB8u;
            // 0x801fbc: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801F8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801f8c;
        }
    }
    ctx->pc = 0x801FC0u;
    // 0x801fc0: 0x2482ffd0  addiu       $v0, $a0, -0x30
    ctx->pc = 0x801fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x801fc4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x801fc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x801fc8: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x801FC8u;
    {
        const bool branch_taken_0x801fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801fc8) {
            ctx->pc = 0x801FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801FC8u;
            // 0x801fcc: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801F8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801f8c;
        }
    }
    ctx->pc = 0x801FD0u;
    // 0x801fd0: 0x50a9ffee  beql        $a1, $t1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x801FD0u;
    {
        const bool branch_taken_0x801fd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        if (branch_taken_0x801fd0) {
            ctx->pc = 0x801FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801FD0u;
            // 0x801fd4: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801F8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801f8c;
        }
    }
    ctx->pc = 0x801FD8u;
    // 0x801fd8: 0x2543fffe  addiu       $v1, $t2, -0x2
    ctx->pc = 0x801fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967294));
    // 0x801fdc: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x801fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x801fe0: 0x104003f8  beqz        $v0, . + 4 + (0x3F8 << 2)
    ctx->pc = 0x801FE0u;
    {
        const bool branch_taken_0x801fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x801FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801FE0u;
        // 0x801fe4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801fe0) {
            ctx->pc = 0x802FC4u;
            goto label_802fc4;
        }
    }
    ctx->pc = 0x801FE8u;
    // 0x801fe8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x801fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x801fec: 0x24421b20  addiu       $v0, $v0, 0x1B20
    ctx->pc = 0x801fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6944));
    // 0x801ff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x801ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x801ff4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x801ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x801ff8: 0x800008  jr          $a0
    ctx->pc = 0x801FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x802000u: goto label_802000;
            case 0x8020B0u: goto label_8020b0;
            case 0x802394u: goto label_802394;
            case 0x8025DCu: goto label_8025dc;
            case 0x8029A8u: goto label_8029a8;
            case 0x802E10u: goto label_802e10;
            case 0x802EC8u: goto label_802ec8;
            case 0x802FC4u: goto label_802fc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x801FF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x802000u;
label_802000:
    // 0x802000: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x802000u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x802004: 0x2402006f  addiu       $v0, $zero, 0x6F
    ctx->pc = 0x802004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x802008: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x802008u;
    {
        const bool branch_taken_0x802008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802008u;
        // 0x80200c: 0x93a70000  lbu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802008) {
            ctx->pc = 0x802068u;
            goto label_802068;
        }
    }
    ctx->pc = 0x802010u;
    // 0x802010: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802010u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802014: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802018: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x80201c: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x80201cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802020: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x802020u;
    {
        const bool branch_taken_0x802020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x802024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802020u;
        // 0x802024: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802020) {
            ctx->pc = 0x802044u;
            goto label_802044;
        }
    }
    ctx->pc = 0x802028u;
    // 0x802028: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x80202c: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x80202cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x802030: 0x2505fffe  addiu       $a1, $t0, -0x2
    ctx->pc = 0x802030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x802034: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802038: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x80203c: 0x100003eb  b           . + 4 + (0x3EB << 2)
    ctx->pc = 0x80203Cu;
    {
        const bool branch_taken_0x80203c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80203Cu;
        // 0x802040: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80203c) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802044u;
label_802044:
    // 0x802044: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x802044u;
    {
        const bool branch_taken_0x802044 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x802048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802044u;
        // 0x802048: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802044) {
            ctx->pc = 0x80206Cu;
            goto label_80206c;
        }
    }
    ctx->pc = 0x80204Cu;
    // 0x80204c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x80204cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802050: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x802050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x802054: 0x2505fffe  addiu       $a1, $t0, -0x2
    ctx->pc = 0x802054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x802058: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80205c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x80205cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802060: 0x100003e2  b           . + 4 + (0x3E2 << 2)
    ctx->pc = 0x802060u;
    {
        const bool branch_taken_0x802060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802060u;
        // 0x802064: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802060) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802068u;
label_802068:
    // 0x802068: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x802068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_80206c:
    // 0x80206c: 0x24030062  addiu       $v1, $zero, 0x62
    ctx->pc = 0x80206cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x802070: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802070u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802074: 0x544303d4  bnel        $v0, $v1, . + 4 + (0x3D4 << 2)
    ctx->pc = 0x802074u;
    {
        const bool branch_taken_0x802074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802074) {
            ctx->pc = 0x802078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802074u;
            // 0x802078: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x80207Cu;
    // 0x80207c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x80207cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802080: 0x24030079  addiu       $v1, $zero, 0x79
    ctx->pc = 0x802080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x802084: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802088: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802088u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80208c: 0x544303ce  bnel        $v0, $v1, . + 4 + (0x3CE << 2)
    ctx->pc = 0x80208Cu;
    {
        const bool branch_taken_0x80208c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x80208c) {
            ctx->pc = 0x802090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80208Cu;
            // 0x802090: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802094u;
    // 0x802094: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802098: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x802098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x80209c: 0x2505fffe  addiu       $a1, $t0, -0x2
    ctx->pc = 0x80209cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x8020a0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8020a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8020a4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8020a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8020a8: 0x100003d0  b           . + 4 + (0x3D0 << 2)
    ctx->pc = 0x8020A8u;
    {
        const bool branch_taken_0x8020a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8020ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8020A8u;
        // 0x8020ac: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8020a8) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x8020B0u;
label_8020b0:
    // 0x8020b0: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x8020b0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8020b4: 0x24020061  addiu       $v0, $zero, 0x61
    ctx->pc = 0x8020b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x8020b8: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x8020B8u;
    {
        const bool branch_taken_0x8020b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8020BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8020B8u;
        // 0x8020bc: 0x93a70000  lbu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8020b8) {
            ctx->pc = 0x80210Cu;
            goto label_80210c;
        }
    }
    ctx->pc = 0x8020C0u;
    // 0x8020c0: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x8020c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x8020c4: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x8020c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x8020c8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8020c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8020cc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8020ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8020d0: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x8020D0u;
    {
        const bool branch_taken_0x8020d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8020D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8020D0u;
        // 0x8020d4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8020d0) {
            ctx->pc = 0x802114u;
            goto label_802114;
        }
    }
    ctx->pc = 0x8020D8u;
    // 0x8020d8: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8020d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8020dc: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x8020dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x8020e0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8020e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8020e4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8020e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8020e8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8020E8u;
    {
        const bool branch_taken_0x8020e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8020ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8020E8u;
        // 0x8020ec: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8020e8) {
            ctx->pc = 0x802110u;
            goto label_802110;
        }
    }
    ctx->pc = 0x8020F0u;
    // 0x8020f0: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8020f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8020f4: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x8020f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x8020f8: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x8020f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x8020fc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8020fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802100: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802104: 0x100003b9  b           . + 4 + (0x3B9 << 2)
    ctx->pc = 0x802104u;
    {
        const bool branch_taken_0x802104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802104u;
        // 0x802108: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802104) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x80210Cu;
label_80210c:
    // 0x80210c: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x80210cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_802110:
    // 0x802110: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x802110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_802114:
    // 0x802114: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802114u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802118: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x802118u;
    {
        const bool branch_taken_0x802118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x80211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802118u;
        // 0x80211c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802118) {
            ctx->pc = 0x80216Cu;
            goto label_80216c;
        }
    }
    ctx->pc = 0x802120u;
    // 0x802120: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802124: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802128: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x80212c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80212cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802130: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x802130u;
    {
        const bool branch_taken_0x802130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802130u;
        // 0x802134: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802130) {
            ctx->pc = 0x80216Cu;
            goto label_80216c;
        }
    }
    ctx->pc = 0x802138u;
    // 0x802138: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x80213c: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x80213cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x802140: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802144: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802144u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802148: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x802148u;
    {
        const bool branch_taken_0x802148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x80214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802148u;
        // 0x80214c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802148) {
            ctx->pc = 0x80216Cu;
            goto label_80216c;
        }
    }
    ctx->pc = 0x802150u;
    // 0x802150: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802154: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x802154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x802158: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x802158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x80215c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80215cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802160: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802164: 0x100003a1  b           . + 4 + (0x3A1 << 2)
    ctx->pc = 0x802164u;
    {
        const bool branch_taken_0x802164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802164u;
        // 0x802168: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802164) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x80216Cu;
label_80216c:
    // 0x80216c: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x80216cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x802170: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802170u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802174: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x802174u;
    {
        const bool branch_taken_0x802174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802174u;
        // 0x802178: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802174) {
            ctx->pc = 0x8021C8u;
            goto label_8021c8;
        }
    }
    ctx->pc = 0x80217Cu;
    // 0x80217c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x80217cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802180: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x802180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x802184: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802188: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802188u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80218c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x80218Cu;
    {
        const bool branch_taken_0x80218c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80218Cu;
        // 0x802190: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80218c) {
            ctx->pc = 0x8021C8u;
            goto label_8021c8;
        }
    }
    ctx->pc = 0x802194u;
    // 0x802194: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802194u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802198: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x802198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x80219c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80219cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8021a0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8021a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8021a4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8021A4u;
    {
        const bool branch_taken_0x8021a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8021A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8021A4u;
        // 0x8021a8: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8021a4) {
            ctx->pc = 0x8021C8u;
            goto label_8021c8;
        }
    }
    ctx->pc = 0x8021ACu;
    // 0x8021ac: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8021acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8021b0: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x8021b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8021b4: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x8021b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x8021b8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8021b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8021bc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8021bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8021c0: 0x1000038a  b           . + 4 + (0x38A << 2)
    ctx->pc = 0x8021C0u;
    {
        const bool branch_taken_0x8021c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8021C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8021C0u;
        // 0x8021c4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8021c0) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x8021C8u;
label_8021c8:
    // 0x8021c8: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x8021c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x8021cc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8021ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8021d0: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x8021D0u;
    {
        const bool branch_taken_0x8021d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8021D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8021D0u;
        // 0x8021d4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8021d0) {
            ctx->pc = 0x802224u;
            goto label_802224;
        }
    }
    ctx->pc = 0x8021D8u;
    // 0x8021d8: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x8021d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x8021dc: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x8021dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x8021e0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8021e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8021e4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8021e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8021e8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8021E8u;
    {
        const bool branch_taken_0x8021e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8021ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8021E8u;
        // 0x8021ec: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8021e8) {
            ctx->pc = 0x802224u;
            goto label_802224;
        }
    }
    ctx->pc = 0x8021F0u;
    // 0x8021f0: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8021f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8021f4: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x8021f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x8021f8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8021f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8021fc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8021fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802200: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x802200u;
    {
        const bool branch_taken_0x802200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802200u;
        // 0x802204: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802200) {
            ctx->pc = 0x802224u;
            goto label_802224;
        }
    }
    ctx->pc = 0x802208u;
    // 0x802208: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x80220c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x80220cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x802210: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x802210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x802214: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802218: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x80221c: 0x10000373  b           . + 4 + (0x373 << 2)
    ctx->pc = 0x80221Cu;
    {
        const bool branch_taken_0x80221c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80221Cu;
        // 0x802220: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80221c) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802224u;
label_802224:
    // 0x802224: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x802224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x802228: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802228u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80222c: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x80222Cu;
    {
        const bool branch_taken_0x80222c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80222Cu;
        // 0x802230: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80222c) {
            ctx->pc = 0x802280u;
            goto label_802280;
        }
    }
    ctx->pc = 0x802234u;
    // 0x802234: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802234u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802238: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x802238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x80223c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80223cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802240: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802240u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802244: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x802244u;
    {
        const bool branch_taken_0x802244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802244u;
        // 0x802248: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802244) {
            ctx->pc = 0x802280u;
            goto label_802280;
        }
    }
    ctx->pc = 0x80224Cu;
    // 0x80224c: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x80224cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802250: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802254: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802258: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802258u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80225c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x80225Cu;
    {
        const bool branch_taken_0x80225c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80225Cu;
        // 0x802260: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80225c) {
            ctx->pc = 0x802280u;
            goto label_802280;
        }
    }
    ctx->pc = 0x802264u;
    // 0x802264: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802268: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x802268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x80226c: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x80226cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x802270: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802274: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802278: 0x1000035c  b           . + 4 + (0x35C << 2)
    ctx->pc = 0x802278u;
    {
        const bool branch_taken_0x802278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802278u;
        // 0x80227c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802278) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802280u;
label_802280:
    // 0x802280: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x802280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x802284: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802284u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802288: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x802288u;
    {
        const bool branch_taken_0x802288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x80228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802288u;
        // 0x80228c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802288) {
            ctx->pc = 0x802338u;
            goto label_802338;
        }
    }
    ctx->pc = 0x802290u;
    // 0x802290: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802294: 0x24040069  addiu       $a0, $zero, 0x69
    ctx->pc = 0x802294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x802298: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x802298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x80229c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x80229cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x8022a0: 0x1464000e  bne         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x8022A0u;
    {
        const bool branch_taken_0x8022a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x8022A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8022A0u;
        // 0x8022a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8022a0) {
            ctx->pc = 0x8022DCu;
            goto label_8022dc;
        }
    }
    ctx->pc = 0x8022A8u;
    // 0x8022a8: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8022a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8022ac: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x8022acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x8022b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8022b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8022b4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8022b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8022b8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8022B8u;
    {
        const bool branch_taken_0x8022b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8022BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8022B8u;
        // 0x8022bc: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8022b8) {
            ctx->pc = 0x8022E0u;
            goto label_8022e0;
        }
    }
    ctx->pc = 0x8022C0u;
    // 0x8022c0: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8022c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8022c4: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x8022c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x8022c8: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x8022c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x8022cc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8022ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8022d0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8022d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8022d4: 0x10000345  b           . + 4 + (0x345 << 2)
    ctx->pc = 0x8022D4u;
    {
        const bool branch_taken_0x8022d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8022D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8022D4u;
        // 0x8022d8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8022d4) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x8022DCu;
label_8022dc:
    // 0x8022dc: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x8022dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_8022e0:
    // 0x8022e0: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x8022e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x8022e4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8022e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8022e8: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x8022E8u;
    {
        const bool branch_taken_0x8022e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8022ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8022E8u;
        // 0x8022ec: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8022e8) {
            ctx->pc = 0x802338u;
            goto label_802338;
        }
    }
    ctx->pc = 0x8022F0u;
    // 0x8022f0: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x8022f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x8022f4: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x8022f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x8022f8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8022f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8022fc: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8022FCu;
    {
        const bool branch_taken_0x8022fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8022FCu;
        // 0x802300: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8022fc) {
            ctx->pc = 0x802338u;
            goto label_802338;
        }
    }
    ctx->pc = 0x802304u;
    // 0x802304: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802308: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x802308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x80230c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80230cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802310: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802310u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802314: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x802314u;
    {
        const bool branch_taken_0x802314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802314u;
        // 0x802318: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802314) {
            ctx->pc = 0x802338u;
            goto label_802338;
        }
    }
    ctx->pc = 0x80231Cu;
    // 0x80231c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x80231cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802320: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x802320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x802324: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x802324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x802328: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80232c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x80232cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802330: 0x1000032e  b           . + 4 + (0x32E << 2)
    ctx->pc = 0x802330u;
    {
        const bool branch_taken_0x802330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802330u;
        // 0x802334: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802330) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802338u;
label_802338:
    // 0x802338: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x802338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x80233c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80233cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802340: 0x54430321  bnel        $v0, $v1, . + 4 + (0x321 << 2)
    ctx->pc = 0x802340u;
    {
        const bool branch_taken_0x802340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802340) {
            ctx->pc = 0x802344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802340u;
            // 0x802344: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802348u;
    // 0x802348: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802348u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x80234c: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x80234cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x802350: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802354: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802354u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802358: 0x5443031b  bnel        $v0, $v1, . + 4 + (0x31B << 2)
    ctx->pc = 0x802358u;
    {
        const bool branch_taken_0x802358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802358) {
            ctx->pc = 0x80235Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802358u;
            // 0x80235c: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802360u;
    // 0x802360: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802364: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x802364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x802368: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x80236c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80236cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802370: 0x54430315  bnel        $v0, $v1, . + 4 + (0x315 << 2)
    ctx->pc = 0x802370u;
    {
        const bool branch_taken_0x802370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802370) {
            ctx->pc = 0x802374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802370u;
            // 0x802374: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802378u;
    // 0x802378: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x80237c: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x80237cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x802380: 0x2505fffd  addiu       $a1, $t0, -0x3
    ctx->pc = 0x802380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x802384: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802388: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x80238c: 0x10000317  b           . + 4 + (0x317 << 2)
    ctx->pc = 0x80238Cu;
    {
        const bool branch_taken_0x80238c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80238Cu;
        // 0x802390: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80238c) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802394u;
label_802394:
    // 0x802394: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x802394u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x802398: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x802398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x80239c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x80239Cu;
    {
        const bool branch_taken_0x80239c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8023A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80239Cu;
        // 0x8023a0: 0x93a70000  lbu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80239c) {
            ctx->pc = 0x802408u;
            goto label_802408;
        }
    }
    ctx->pc = 0x8023A4u;
    // 0x8023a4: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x8023a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x8023a8: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x8023a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x8023ac: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8023acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8023b0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8023b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8023b4: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x8023B4u;
    {
        const bool branch_taken_0x8023b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8023B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8023B4u;
        // 0x8023b8: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8023b4) {
            ctx->pc = 0x80240Cu;
            goto label_80240c;
        }
    }
    ctx->pc = 0x8023BCu;
    // 0x8023bc: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8023bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8023c0: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x8023c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x8023c4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8023c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8023c8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8023c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8023cc: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x8023CCu;
    {
        const bool branch_taken_0x8023cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8023D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8023CCu;
        // 0x8023d0: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8023cc) {
            ctx->pc = 0x80240Cu;
            goto label_80240c;
        }
    }
    ctx->pc = 0x8023D4u;
    // 0x8023d4: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x8023d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x8023d8: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x8023d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x8023dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8023dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8023e0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8023e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8023e4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8023E4u;
    {
        const bool branch_taken_0x8023e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8023E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8023E4u;
        // 0x8023e8: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8023e4) {
            ctx->pc = 0x80240Cu;
            goto label_80240c;
        }
    }
    ctx->pc = 0x8023ECu;
    // 0x8023ec: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8023ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8023f0: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x8023f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x8023f4: 0x2505fffc  addiu       $a1, $t0, -0x4
    ctx->pc = 0x8023f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x8023f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8023f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8023fc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8023fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802400: 0x100002fa  b           . + 4 + (0x2FA << 2)
    ctx->pc = 0x802400u;
    {
        const bool branch_taken_0x802400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802400u;
        // 0x802404: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802400) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802408u;
label_802408:
    // 0x802408: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x802408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_80240c:
    // 0x80240c: 0x24030069  addiu       $v1, $zero, 0x69
    ctx->pc = 0x80240cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x802410: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802410u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802414: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x802414u;
    {
        const bool branch_taken_0x802414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802414u;
        // 0x802418: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802414) {
            ctx->pc = 0x802480u;
            goto label_802480;
        }
    }
    ctx->pc = 0x80241Cu;
    // 0x80241c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x80241cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802420: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x802420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x802424: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802428: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802428u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80242c: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x80242Cu;
    {
        const bool branch_taken_0x80242c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80242Cu;
        // 0x802430: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80242c) {
            ctx->pc = 0x802480u;
            goto label_802480;
        }
    }
    ctx->pc = 0x802434u;
    // 0x802434: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802438: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x80243c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80243cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802440: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802440u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802444: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x802444u;
    {
        const bool branch_taken_0x802444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802444u;
        // 0x802448: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802444) {
            ctx->pc = 0x802480u;
            goto label_802480;
        }
    }
    ctx->pc = 0x80244Cu;
    // 0x80244c: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x80244cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802450: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x802450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x802454: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802458: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802458u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80245c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x80245Cu;
    {
        const bool branch_taken_0x80245c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80245Cu;
        // 0x802460: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80245c) {
            ctx->pc = 0x802480u;
            goto label_802480;
        }
    }
    ctx->pc = 0x802464u;
    // 0x802464: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802468: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x802468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x80246c: 0x2505fffc  addiu       $a1, $t0, -0x4
    ctx->pc = 0x80246cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x802470: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802474: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802478: 0x100002dc  b           . + 4 + (0x2DC << 2)
    ctx->pc = 0x802478u;
    {
        const bool branch_taken_0x802478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802478u;
        // 0x80247c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802478) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802480u;
label_802480:
    // 0x802480: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x802480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x802484: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802484u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802488: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x802488u;
    {
        const bool branch_taken_0x802488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x80248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802488u;
        // 0x80248c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802488) {
            ctx->pc = 0x8024F4u;
            goto label_8024f4;
        }
    }
    ctx->pc = 0x802490u;
    // 0x802490: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802494: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802498: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x80249c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80249cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8024a0: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x8024A0u;
    {
        const bool branch_taken_0x8024a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8024A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8024A0u;
        // 0x8024a4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8024a0) {
            ctx->pc = 0x8024F4u;
            goto label_8024f4;
        }
    }
    ctx->pc = 0x8024A8u;
    // 0x8024a8: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8024a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8024ac: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x8024acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x8024b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8024b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8024b4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8024b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8024b8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8024B8u;
    {
        const bool branch_taken_0x8024b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8024BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8024B8u;
        // 0x8024bc: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8024b8) {
            ctx->pc = 0x8024F4u;
            goto label_8024f4;
        }
    }
    ctx->pc = 0x8024C0u;
    // 0x8024c0: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x8024c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x8024c4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x8024c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x8024c8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8024c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8024cc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8024ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8024d0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8024D0u;
    {
        const bool branch_taken_0x8024d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8024D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8024D0u;
        // 0x8024d4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8024d0) {
            ctx->pc = 0x8024F4u;
            goto label_8024f4;
        }
    }
    ctx->pc = 0x8024D8u;
    // 0x8024d8: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8024d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8024dc: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x8024dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x8024e0: 0x2505fffc  addiu       $a1, $t0, -0x4
    ctx->pc = 0x8024e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x8024e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8024e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8024e8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8024e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8024ec: 0x100002bf  b           . + 4 + (0x2BF << 2)
    ctx->pc = 0x8024ECu;
    {
        const bool branch_taken_0x8024ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8024F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8024ECu;
        // 0x8024f0: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8024ec) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x8024F4u;
label_8024f4:
    // 0x8024f4: 0x2403006a  addiu       $v1, $zero, 0x6A
    ctx->pc = 0x8024f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x8024f8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8024f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8024fc: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x8024FCu;
    {
        const bool branch_taken_0x8024fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8024FCu;
        // 0x802500: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8024fc) {
            ctx->pc = 0x802568u;
            goto label_802568;
        }
    }
    ctx->pc = 0x802504u;
    // 0x802504: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802504u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802508: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x802508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x80250c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80250cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802510: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802510u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802514: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x802514u;
    {
        const bool branch_taken_0x802514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802514u;
        // 0x802518: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802514) {
            ctx->pc = 0x802568u;
            goto label_802568;
        }
    }
    ctx->pc = 0x80251Cu;
    // 0x80251c: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x80251cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802520: 0x24030069  addiu       $v1, $zero, 0x69
    ctx->pc = 0x802520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x802524: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802528: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802528u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80252c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x80252Cu;
    {
        const bool branch_taken_0x80252c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80252Cu;
        // 0x802530: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80252c) {
            ctx->pc = 0x802568u;
            goto label_802568;
        }
    }
    ctx->pc = 0x802534u;
    // 0x802534: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802538: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x802538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x80253c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80253cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802540: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802540u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802544: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x802544u;
    {
        const bool branch_taken_0x802544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802544u;
        // 0x802548: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802544) {
            ctx->pc = 0x802568u;
            goto label_802568;
        }
    }
    ctx->pc = 0x80254Cu;
    // 0x80254c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x80254cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802550: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x802550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x802554: 0x2505fffc  addiu       $a1, $t0, -0x4
    ctx->pc = 0x802554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x802558: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80255c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x80255cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802560: 0x100002a2  b           . + 4 + (0x2A2 << 2)
    ctx->pc = 0x802560u;
    {
        const bool branch_taken_0x802560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802560u;
        // 0x802564: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802560) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802568u;
label_802568:
    // 0x802568: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x802568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x80256c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80256cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802570: 0x54430295  bnel        $v0, $v1, . + 4 + (0x295 << 2)
    ctx->pc = 0x802570u;
    {
        const bool branch_taken_0x802570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802570) {
            ctx->pc = 0x802574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802570u;
            // 0x802574: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802578u;
    // 0x802578: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802578u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x80257c: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x80257cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802580: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802584: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802584u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802588: 0x5443028f  bnel        $v0, $v1, . + 4 + (0x28F << 2)
    ctx->pc = 0x802588u;
    {
        const bool branch_taken_0x802588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802588) {
            ctx->pc = 0x80258Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802588u;
            // 0x80258c: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802590u;
    // 0x802590: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802594: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x802594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x802598: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x80259c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80259cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8025a0: 0x54430289  bnel        $v0, $v1, . + 4 + (0x289 << 2)
    ctx->pc = 0x8025A0u;
    {
        const bool branch_taken_0x8025a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8025a0) {
            ctx->pc = 0x8025A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8025A0u;
            // 0x8025a4: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x8025A8u;
    // 0x8025a8: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x8025a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x8025ac: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x8025acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x8025b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8025b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8025b4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8025b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8025b8: 0x54430283  bnel        $v0, $v1, . + 4 + (0x283 << 2)
    ctx->pc = 0x8025B8u;
    {
        const bool branch_taken_0x8025b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8025b8) {
            ctx->pc = 0x8025BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8025B8u;
            // 0x8025bc: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x8025C0u;
    // 0x8025c0: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8025c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8025c4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x8025c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x8025c8: 0x2505fffc  addiu       $a1, $t0, -0x4
    ctx->pc = 0x8025c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x8025cc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8025ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8025d0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8025d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8025d4: 0x10000285  b           . + 4 + (0x285 << 2)
    ctx->pc = 0x8025D4u;
    {
        const bool branch_taken_0x8025d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8025D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8025D4u;
        // 0x8025d8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8025d4) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x8025DCu;
label_8025dc:
    // 0x8025dc: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x8025dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8025e0: 0x24020077  addiu       $v0, $zero, 0x77
    ctx->pc = 0x8025e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x8025e4: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x8025E4u;
    {
        const bool branch_taken_0x8025e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8025E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8025E4u;
        // 0x8025e8: 0x93a70000  lbu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8025e4) {
            ctx->pc = 0x802664u;
            goto label_802664;
        }
    }
    ctx->pc = 0x8025ECu;
    // 0x8025ec: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x8025ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x8025f0: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x8025f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x8025f4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8025f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8025f8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8025f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8025fc: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x8025FCu;
    {
        const bool branch_taken_0x8025fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8025FCu;
        // 0x802600: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8025fc) {
            ctx->pc = 0x802668u;
            goto label_802668;
        }
    }
    ctx->pc = 0x802604u;
    // 0x802604: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802608: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x80260c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80260cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802610: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802610u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802614: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x802614u;
    {
        const bool branch_taken_0x802614 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x802618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802614u;
        // 0x802618: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802614) {
            ctx->pc = 0x802668u;
            goto label_802668;
        }
    }
    ctx->pc = 0x80261Cu;
    // 0x80261c: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x80261cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802620: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802624: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802628: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802628u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80262c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x80262Cu;
    {
        const bool branch_taken_0x80262c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80262Cu;
        // 0x802630: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80262c) {
            ctx->pc = 0x802668u;
            goto label_802668;
        }
    }
    ctx->pc = 0x802634u;
    // 0x802634: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802634u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802638: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x80263c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80263cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802640: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x802640u;
    {
        const bool branch_taken_0x802640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x802644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802640u;
        // 0x802644: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802640) {
            ctx->pc = 0x802668u;
            goto label_802668;
        }
    }
    ctx->pc = 0x802648u;
    // 0x802648: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x80264c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x80264cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x802650: 0x2505fffb  addiu       $a1, $t0, -0x5
    ctx->pc = 0x802650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x802654: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802658: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x80265c: 0x10000263  b           . + 4 + (0x263 << 2)
    ctx->pc = 0x80265Cu;
    {
        const bool branch_taken_0x80265c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80265Cu;
        // 0x802660: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80265c) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802664u;
label_802664:
    // 0x802664: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x802664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_802668:
    // 0x802668: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x802668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x80266c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80266cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802670: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x802670u;
    {
        const bool branch_taken_0x802670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802670u;
        // 0x802674: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802670) {
            ctx->pc = 0x8026F4u;
            goto label_8026f4;
        }
    }
    ctx->pc = 0x802678u;
    // 0x802678: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x80267c: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x80267cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802680: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802684: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802684u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802688: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x802688u;
    {
        const bool branch_taken_0x802688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x80268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802688u;
        // 0x80268c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802688) {
            ctx->pc = 0x8026F4u;
            goto label_8026f4;
        }
    }
    ctx->pc = 0x802690u;
    // 0x802690: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802690u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802694: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x802698: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x80269c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x80269cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8026a0: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x8026A0u;
    {
        const bool branch_taken_0x8026a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8026A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8026A0u;
        // 0x8026a4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8026a0) {
            ctx->pc = 0x8026F4u;
            goto label_8026f4;
        }
    }
    ctx->pc = 0x8026A8u;
    // 0x8026a8: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x8026a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x8026ac: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x8026acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x8026b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8026b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8026b4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8026b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8026b8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8026B8u;
    {
        const bool branch_taken_0x8026b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8026BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8026B8u;
        // 0x8026bc: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8026b8) {
            ctx->pc = 0x8026F4u;
            goto label_8026f4;
        }
    }
    ctx->pc = 0x8026C0u;
    // 0x8026c0: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x8026c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8026c4: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x8026c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x8026c8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8026c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8026cc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8026ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8026d0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8026D0u;
    {
        const bool branch_taken_0x8026d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8026D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8026D0u;
        // 0x8026d4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8026d0) {
            ctx->pc = 0x8026F4u;
            goto label_8026f4;
        }
    }
    ctx->pc = 0x8026D8u;
    // 0x8026d8: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8026d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8026dc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x8026dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x8026e0: 0x2505fffb  addiu       $a1, $t0, -0x5
    ctx->pc = 0x8026e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x8026e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8026e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8026e8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8026e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8026ec: 0x1000023f  b           . + 4 + (0x23F << 2)
    ctx->pc = 0x8026ECu;
    {
        const bool branch_taken_0x8026ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8026F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8026ECu;
        // 0x8026f0: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8026ec) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x8026F4u;
label_8026f4:
    // 0x8026f4: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x8026f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x8026f8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8026f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8026fc: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x8026FCu;
    {
        const bool branch_taken_0x8026fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8026FCu;
        // 0x802700: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8026fc) {
            ctx->pc = 0x80277Cu;
            goto label_80277c;
        }
    }
    ctx->pc = 0x802704u;
    // 0x802704: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802704u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802708: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x80270c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80270cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802710: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802710u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802714: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x802714u;
    {
        const bool branch_taken_0x802714 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x802718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802714u;
        // 0x802718: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802714) {
            ctx->pc = 0x80277Cu;
            goto label_80277c;
        }
    }
    ctx->pc = 0x80271Cu;
    // 0x80271c: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x80271cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802720: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x802720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x802724: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802728: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802728u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80272c: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x80272Cu;
    {
        const bool branch_taken_0x80272c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80272Cu;
        // 0x802730: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80272c) {
            ctx->pc = 0x80277Cu;
            goto label_80277c;
        }
    }
    ctx->pc = 0x802734u;
    // 0x802734: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802734u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802738: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x80273c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80273cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802740: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802740u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802744: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x802744u;
    {
        const bool branch_taken_0x802744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802744u;
        // 0x802748: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802744) {
            ctx->pc = 0x80277Cu;
            goto label_80277c;
        }
    }
    ctx->pc = 0x80274Cu;
    // 0x80274c: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x80274cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802750: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802754: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802754u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802758: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x802758u;
    {
        const bool branch_taken_0x802758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x80275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802758u;
        // 0x80275c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802758) {
            ctx->pc = 0x80277Cu;
            goto label_80277c;
        }
    }
    ctx->pc = 0x802760u;
    // 0x802760: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802764: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x802764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x802768: 0x2505fffb  addiu       $a1, $t0, -0x5
    ctx->pc = 0x802768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x80276c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80276cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802770: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802774: 0x1000021d  b           . + 4 + (0x21D << 2)
    ctx->pc = 0x802774u;
    {
        const bool branch_taken_0x802774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802774u;
        // 0x802778: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802774) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x80277Cu;
label_80277c:
    // 0x80277c: 0x24030069  addiu       $v1, $zero, 0x69
    ctx->pc = 0x80277cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x802780: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802780u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802784: 0x14430042  bne         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x802784u;
    {
        const bool branch_taken_0x802784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802784u;
        // 0x802788: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802784) {
            ctx->pc = 0x802890u;
            goto label_802890;
        }
    }
    ctx->pc = 0x80278Cu;
    // 0x80278c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x80278cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802790: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x802790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x802794: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x802794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802798: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x802798u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x80279c: 0x1464001a  bne         $v1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x80279Cu;
    {
        const bool branch_taken_0x80279c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x8027A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80279Cu;
        // 0x8027a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80279c) {
            ctx->pc = 0x802808u;
            goto label_802808;
        }
    }
    ctx->pc = 0x8027A4u;
    // 0x8027a4: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8027a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8027a8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x8027a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x8027ac: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8027acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8027b0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8027b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8027b4: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x8027B4u;
    {
        const bool branch_taken_0x8027b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8027B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8027B4u;
        // 0x8027b8: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8027b4) {
            ctx->pc = 0x80280Cu;
            goto label_80280c;
        }
    }
    ctx->pc = 0x8027BCu;
    // 0x8027bc: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x8027bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x8027c0: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x8027c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x8027c4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8027c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8027c8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8027c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8027cc: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x8027CCu;
    {
        const bool branch_taken_0x8027cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8027D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8027CCu;
        // 0x8027d0: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8027cc) {
            ctx->pc = 0x80280Cu;
            goto label_80280c;
        }
    }
    ctx->pc = 0x8027D4u;
    // 0x8027d4: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x8027d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8027d8: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x8027d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x8027dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8027dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8027e0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8027e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8027e4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8027E4u;
    {
        const bool branch_taken_0x8027e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8027E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8027E4u;
        // 0x8027e8: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8027e4) {
            ctx->pc = 0x80280Cu;
            goto label_80280c;
        }
    }
    ctx->pc = 0x8027ECu;
    // 0x8027ec: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8027ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8027f0: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x8027f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x8027f4: 0x2505fffb  addiu       $a1, $t0, -0x5
    ctx->pc = 0x8027f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x8027f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8027f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8027fc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8027fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802800: 0x100001fa  b           . + 4 + (0x1FA << 2)
    ctx->pc = 0x802800u;
    {
        const bool branch_taken_0x802800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802800u;
        // 0x802804: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802800) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802808u;
label_802808:
    // 0x802808: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x802808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_80280c:
    // 0x80280c: 0x24030069  addiu       $v1, $zero, 0x69
    ctx->pc = 0x80280cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x802810: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802810u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802814: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x802814u;
    {
        const bool branch_taken_0x802814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802814u;
        // 0x802818: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802814) {
            ctx->pc = 0x802890u;
            goto label_802890;
        }
    }
    ctx->pc = 0x80281Cu;
    // 0x80281c: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x80281cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x802820: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x802820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x802824: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802824u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802828: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x802828u;
    {
        const bool branch_taken_0x802828 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x80282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802828u;
        // 0x80282c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802828) {
            ctx->pc = 0x802890u;
            goto label_802890;
        }
    }
    ctx->pc = 0x802830u;
    // 0x802830: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802830u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802834: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802838: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802838u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80283c: 0x14440014  bne         $v0, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x80283Cu;
    {
        const bool branch_taken_0x80283c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x802840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80283Cu;
        // 0x802840: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80283c) {
            ctx->pc = 0x802890u;
            goto label_802890;
        }
    }
    ctx->pc = 0x802844u;
    // 0x802844: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802848: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x80284c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80284cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802850: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802850u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802854: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x802854u;
    {
        const bool branch_taken_0x802854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802854u;
        // 0x802858: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802854) {
            ctx->pc = 0x802890u;
            goto label_802890;
        }
    }
    ctx->pc = 0x80285Cu;
    // 0x80285c: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x80285cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802860: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802864: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802868: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802868u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80286c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x80286Cu;
    {
        const bool branch_taken_0x80286c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80286Cu;
        // 0x802870: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80286c) {
            ctx->pc = 0x802890u;
            goto label_802890;
        }
    }
    ctx->pc = 0x802874u;
    // 0x802874: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802878: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x802878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x80287c: 0x2505fffb  addiu       $a1, $t0, -0x5
    ctx->pc = 0x80287cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x802880: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802884: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802888: 0x100001d8  b           . + 4 + (0x1D8 << 2)
    ctx->pc = 0x802888u;
    {
        const bool branch_taken_0x802888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802888u;
        // 0x80288c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802888) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802890u;
label_802890:
    // 0x802890: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x802890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x802894: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802894u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802898: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x802898u;
    {
        const bool branch_taken_0x802898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x80289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802898u;
        // 0x80289c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802898) {
            ctx->pc = 0x80291Cu;
            goto label_80291c;
        }
    }
    ctx->pc = 0x8028A0u;
    // 0x8028a0: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x8028a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x8028a4: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x8028a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x8028a8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8028a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8028ac: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8028acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8028b0: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x8028B0u;
    {
        const bool branch_taken_0x8028b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8028B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8028B0u;
        // 0x8028b4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8028b0) {
            ctx->pc = 0x802920u;
            goto label_802920;
        }
    }
    ctx->pc = 0x8028B8u;
    // 0x8028b8: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8028b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8028bc: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x8028bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x8028c0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8028c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8028c4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8028c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8028c8: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x8028C8u;
    {
        const bool branch_taken_0x8028c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8028CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8028C8u;
        // 0x8028cc: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8028c8) {
            ctx->pc = 0x80291Cu;
            goto label_80291c;
        }
    }
    ctx->pc = 0x8028D0u;
    // 0x8028d0: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x8028d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x8028d4: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x8028d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x8028d8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8028d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8028dc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8028dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8028e0: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8028E0u;
    {
        const bool branch_taken_0x8028e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8028E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8028E0u;
        // 0x8028e4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8028e0) {
            ctx->pc = 0x80291Cu;
            goto label_80291c;
        }
    }
    ctx->pc = 0x8028E8u;
    // 0x8028e8: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x8028e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8028ec: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x8028ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x8028f0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8028f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8028f4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8028f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8028f8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8028F8u;
    {
        const bool branch_taken_0x8028f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8028FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8028F8u;
        // 0x8028fc: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8028f8) {
            ctx->pc = 0x80291Cu;
            goto label_80291c;
        }
    }
    ctx->pc = 0x802900u;
    // 0x802900: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802904: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x802904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x802908: 0x2505fffb  addiu       $a1, $t0, -0x5
    ctx->pc = 0x802908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x80290c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80290cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802910: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802914: 0x100001b5  b           . + 4 + (0x1B5 << 2)
    ctx->pc = 0x802914u;
    {
        const bool branch_taken_0x802914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802914u;
        // 0x802918: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802914) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x80291Cu;
label_80291c:
    // 0x80291c: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x80291cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
label_802920:
    // 0x802920: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802920u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802924: 0x544301a8  bnel        $v0, $v1, . + 4 + (0x1A8 << 2)
    ctx->pc = 0x802924u;
    {
        const bool branch_taken_0x802924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802924) {
            ctx->pc = 0x802928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802924u;
            // 0x802928: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x80292Cu;
    // 0x80292c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x80292cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802930: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x802930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x802934: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802938: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802938u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80293c: 0x544301a2  bnel        $v0, $v1, . + 4 + (0x1A2 << 2)
    ctx->pc = 0x80293Cu;
    {
        const bool branch_taken_0x80293c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x80293c) {
            ctx->pc = 0x802940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80293Cu;
            // 0x802940: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802944u;
    // 0x802944: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802944u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802948: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x80294c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80294cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802950: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802950u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802954: 0x5443019c  bnel        $v0, $v1, . + 4 + (0x19C << 2)
    ctx->pc = 0x802954u;
    {
        const bool branch_taken_0x802954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802954) {
            ctx->pc = 0x802958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802954u;
            // 0x802958: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x80295Cu;
    // 0x80295c: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x80295cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802960: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802964: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802968: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802968u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x80296c: 0x54430196  bnel        $v0, $v1, . + 4 + (0x196 << 2)
    ctx->pc = 0x80296Cu;
    {
        const bool branch_taken_0x80296c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x80296c) {
            ctx->pc = 0x802970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80296Cu;
            // 0x802970: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802974u;
    // 0x802974: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802978: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x80297c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x80297cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802980: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802980u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802984: 0x54430190  bnel        $v0, $v1, . + 4 + (0x190 << 2)
    ctx->pc = 0x802984u;
    {
        const bool branch_taken_0x802984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802984) {
            ctx->pc = 0x802988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802984u;
            // 0x802988: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x80298Cu;
    // 0x80298c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x80298cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802990: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x802990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x802994: 0x2505fffb  addiu       $a1, $t0, -0x5
    ctx->pc = 0x802994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x802998: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80299c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x80299cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8029a0: 0x10000192  b           . + 4 + (0x192 << 2)
    ctx->pc = 0x8029A0u;
    {
        const bool branch_taken_0x8029a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8029A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8029A0u;
        // 0x8029a4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8029a0) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x8029A8u;
label_8029a8:
    // 0x8029a8: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x8029a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8029ac: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x8029acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x8029b0: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x8029B0u;
    {
        const bool branch_taken_0x8029b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8029B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8029B0u;
        // 0x8029b4: 0x93a70000  lbu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8029b0) {
            ctx->pc = 0x802A48u;
            goto label_802a48;
        }
    }
    ctx->pc = 0x8029B8u;
    // 0x8029b8: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x8029b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x8029bc: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x8029bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x8029c0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8029c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8029c4: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x8029c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8029c8: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x8029C8u;
    {
        const bool branch_taken_0x8029c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x8029CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8029C8u;
        // 0x8029cc: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8029c8) {
            ctx->pc = 0x802A4Cu;
            goto label_802a4c;
        }
    }
    ctx->pc = 0x8029D0u;
    // 0x8029d0: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8029d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8029d4: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x8029d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x8029d8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8029d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8029dc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8029dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8029e0: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x8029E0u;
    {
        const bool branch_taken_0x8029e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8029E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8029E0u;
        // 0x8029e4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8029e0) {
            ctx->pc = 0x802A4Cu;
            goto label_802a4c;
        }
    }
    ctx->pc = 0x8029E8u;
    // 0x8029e8: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x8029e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x8029ec: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x8029ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8029f0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x8029f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x8029f4: 0x14440015  bne         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x8029F4u;
    {
        const bool branch_taken_0x8029f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x8029F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8029F4u;
        // 0x8029f8: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8029f4) {
            ctx->pc = 0x802A4Cu;
            goto label_802a4c;
        }
    }
    ctx->pc = 0x8029FCu;
    // 0x8029fc: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x8029fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802a00: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x802a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x802a04: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802a08: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802a08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802a0c: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x802A0Cu;
    {
        const bool branch_taken_0x802a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802A0Cu;
        // 0x802a10: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802a0c) {
            ctx->pc = 0x802A4Cu;
            goto label_802a4c;
        }
    }
    ctx->pc = 0x802A14u;
    // 0x802a14: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802a14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802a18: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x802a1c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802a20: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802a20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802a24: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x802A24u;
    {
        const bool branch_taken_0x802a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802A24u;
        // 0x802a28: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802a24) {
            ctx->pc = 0x802A4Cu;
            goto label_802a4c;
        }
    }
    ctx->pc = 0x802A2Cu;
    // 0x802a2c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802a30: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x802a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x802a34: 0x2505fffa  addiu       $a1, $t0, -0x6
    ctx->pc = 0x802a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x802a38: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802a3c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802a40: 0x1000016a  b           . + 4 + (0x16A << 2)
    ctx->pc = 0x802A40u;
    {
        const bool branch_taken_0x802a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802A40u;
        // 0x802a44: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802a40) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802A48u;
label_802a48:
    // 0x802a48: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x802a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_802a4c:
    // 0x802a4c: 0x24030069  addiu       $v1, $zero, 0x69
    ctx->pc = 0x802a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x802a50: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802a50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802a54: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x802A54u;
    {
        const bool branch_taken_0x802a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802A54u;
        // 0x802a58: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802a54) {
            ctx->pc = 0x802AF0u;
            goto label_802af0;
        }
    }
    ctx->pc = 0x802A5Cu;
    // 0x802a5c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802a5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802a60: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x802a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x802a64: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802a68: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802a68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802a6c: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x802A6Cu;
    {
        const bool branch_taken_0x802a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802A6Cu;
        // 0x802a70: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802a6c) {
            ctx->pc = 0x802AF0u;
            goto label_802af0;
        }
    }
    ctx->pc = 0x802A74u;
    // 0x802a74: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802a74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802a78: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x802a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x802a7c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802a80: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802a80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802a84: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x802A84u;
    {
        const bool branch_taken_0x802a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802A84u;
        // 0x802a88: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802a84) {
            ctx->pc = 0x802AF0u;
            goto label_802af0;
        }
    }
    ctx->pc = 0x802A8Cu;
    // 0x802a8c: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802a8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802a90: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802a94: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802a98: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802a98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802a9c: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x802A9Cu;
    {
        const bool branch_taken_0x802a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802A9Cu;
        // 0x802aa0: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802a9c) {
            ctx->pc = 0x802AF0u;
            goto label_802af0;
        }
    }
    ctx->pc = 0x802AA4u;
    // 0x802aa4: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802aa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802aa8: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802aac: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802ab0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802ab0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802ab4: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x802AB4u;
    {
        const bool branch_taken_0x802ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802AB4u;
        // 0x802ab8: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802ab4) {
            ctx->pc = 0x802AF0u;
            goto label_802af0;
        }
    }
    ctx->pc = 0x802ABCu;
    // 0x802abc: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802abcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802ac0: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x802ac4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802ac8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802ac8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802acc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x802ACCu;
    {
        const bool branch_taken_0x802acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802ACCu;
        // 0x802ad0: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802acc) {
            ctx->pc = 0x802AF0u;
            goto label_802af0;
        }
    }
    ctx->pc = 0x802AD4u;
    // 0x802ad4: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802ad8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x802ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x802adc: 0x2505fffa  addiu       $a1, $t0, -0x6
    ctx->pc = 0x802adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x802ae0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802ae4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802ae8: 0x10000140  b           . + 4 + (0x140 << 2)
    ctx->pc = 0x802AE8u;
    {
        const bool branch_taken_0x802ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802AE8u;
        // 0x802aec: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802ae8) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802AF0u;
label_802af0:
    // 0x802af0: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x802af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x802af4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802af4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802af8: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x802AF8u;
    {
        const bool branch_taken_0x802af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802AF8u;
        // 0x802afc: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802af8) {
            ctx->pc = 0x802B94u;
            goto label_802b94;
        }
    }
    ctx->pc = 0x802B00u;
    // 0x802b00: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802b00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802b04: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x802b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x802b08: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802b0c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802b0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802b10: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x802B10u;
    {
        const bool branch_taken_0x802b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802B10u;
        // 0x802b14: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802b10) {
            ctx->pc = 0x802B94u;
            goto label_802b94;
        }
    }
    ctx->pc = 0x802B18u;
    // 0x802b18: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802b18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802b1c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x802b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x802b20: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802b24: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802b24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802b28: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x802B28u;
    {
        const bool branch_taken_0x802b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802B28u;
        // 0x802b2c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802b28) {
            ctx->pc = 0x802B98u;
            goto label_802b98;
        }
    }
    ctx->pc = 0x802B30u;
    // 0x802b30: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802b30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802b34: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x802b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x802b38: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802b3c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802b3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802b40: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x802B40u;
    {
        const bool branch_taken_0x802b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802B40u;
        // 0x802b44: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802b40) {
            ctx->pc = 0x802B94u;
            goto label_802b94;
        }
    }
    ctx->pc = 0x802B48u;
    // 0x802b48: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802b48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802b4c: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x802b50: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802b54: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802b54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802b58: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x802B58u;
    {
        const bool branch_taken_0x802b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802B58u;
        // 0x802b5c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802b58) {
            ctx->pc = 0x802B94u;
            goto label_802b94;
        }
    }
    ctx->pc = 0x802B60u;
    // 0x802b60: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802b60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802b64: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802b68: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802b6c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802b6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802b70: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x802B70u;
    {
        const bool branch_taken_0x802b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802B70u;
        // 0x802b74: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802b70) {
            ctx->pc = 0x802B94u;
            goto label_802b94;
        }
    }
    ctx->pc = 0x802B78u;
    // 0x802b78: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802b7c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x802b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x802b80: 0x2505fffa  addiu       $a1, $t0, -0x6
    ctx->pc = 0x802b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x802b84: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802b88: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802b8c: 0x10000117  b           . + 4 + (0x117 << 2)
    ctx->pc = 0x802B8Cu;
    {
        const bool branch_taken_0x802b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802B8Cu;
        // 0x802b90: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802b8c) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802B94u;
label_802b94:
    // 0x802b94: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x802b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_802b98:
    // 0x802b98: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802b98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802b9c: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x802B9Cu;
    {
        const bool branch_taken_0x802b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802B9Cu;
        // 0x802ba0: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802b9c) {
            ctx->pc = 0x802C30u;
            goto label_802c30;
        }
    }
    ctx->pc = 0x802BA4u;
    // 0x802ba4: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802ba4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802ba8: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802bac: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802bb0: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802bb0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802bb4: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x802BB4u;
    {
        const bool branch_taken_0x802bb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x802BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802BB4u;
        // 0x802bb8: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802bb4) {
            ctx->pc = 0x802C30u;
            goto label_802c30;
        }
    }
    ctx->pc = 0x802BBCu;
    // 0x802bbc: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802bbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802bc0: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x802bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x802bc4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802bc8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802bc8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802bcc: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x802BCCu;
    {
        const bool branch_taken_0x802bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802BCCu;
        // 0x802bd0: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802bcc) {
            ctx->pc = 0x802C30u;
            goto label_802c30;
        }
    }
    ctx->pc = 0x802BD4u;
    // 0x802bd4: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802bd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802bd8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802bdc: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x802bdcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802be0: 0x14a40013  bne         $a1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x802BE0u;
    {
        const bool branch_taken_0x802be0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x802BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802BE0u;
        // 0x802be4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802be0) {
            ctx->pc = 0x802C30u;
            goto label_802c30;
        }
    }
    ctx->pc = 0x802BE8u;
    // 0x802be8: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802be8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802bec: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x802bf0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802bf4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802bf4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802bf8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x802BF8u;
    {
        const bool branch_taken_0x802bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802BF8u;
        // 0x802bfc: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802bf8) {
            ctx->pc = 0x802C30u;
            goto label_802c30;
        }
    }
    ctx->pc = 0x802C00u;
    // 0x802c00: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802c00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802c04: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802c08: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802c08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802c0c: 0x14450008  bne         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x802C0Cu;
    {
        const bool branch_taken_0x802c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x802C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802C0Cu;
        // 0x802c10: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802c0c) {
            ctx->pc = 0x802C30u;
            goto label_802c30;
        }
    }
    ctx->pc = 0x802C14u;
    // 0x802c14: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802c18: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x802c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x802c1c: 0x2505fffa  addiu       $a1, $t0, -0x6
    ctx->pc = 0x802c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x802c20: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802c24: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802c28: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x802C28u;
    {
        const bool branch_taken_0x802c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802C28u;
        // 0x802c2c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802c28) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802C30u;
label_802c30:
    // 0x802c30: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x802c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x802c34: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802c34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802c38: 0x1443004d  bne         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x802C38u;
    {
        const bool branch_taken_0x802c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802C38u;
        // 0x802c3c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802c38) {
            ctx->pc = 0x802D70u;
            goto label_802d70;
        }
    }
    ctx->pc = 0x802C40u;
    // 0x802c40: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802c40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802c44: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x802c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x802c48: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x802c48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802c4c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x802c4cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x802c50: 0x1464001f  bne         $v1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x802C50u;
    {
        const bool branch_taken_0x802c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x802C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802C50u;
        // 0x802c54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802c50) {
            ctx->pc = 0x802CD0u;
            goto label_802cd0;
        }
    }
    ctx->pc = 0x802C58u;
    // 0x802c58: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802c58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802c5c: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802c60: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802c64: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802c64u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802c68: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x802C68u;
    {
        const bool branch_taken_0x802c68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x802C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802C68u;
        // 0x802c6c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802c68) {
            ctx->pc = 0x802CD4u;
            goto label_802cd4;
        }
    }
    ctx->pc = 0x802C70u;
    // 0x802c70: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802c70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802c74: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x802c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x802c78: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802c78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802c7c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802c7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802c80: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x802C80u;
    {
        const bool branch_taken_0x802c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802C80u;
        // 0x802c84: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802c80) {
            ctx->pc = 0x802CD4u;
            goto label_802cd4;
        }
    }
    ctx->pc = 0x802C88u;
    // 0x802c88: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802c8c: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x802c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x802c90: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802c94: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802c94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802c98: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x802C98u;
    {
        const bool branch_taken_0x802c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802C98u;
        // 0x802c9c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802c98) {
            ctx->pc = 0x802CD4u;
            goto label_802cd4;
        }
    }
    ctx->pc = 0x802CA0u;
    // 0x802ca0: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802ca4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802ca8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802ca8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802cac: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x802CACu;
    {
        const bool branch_taken_0x802cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x802CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802CACu;
        // 0x802cb0: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802cac) {
            ctx->pc = 0x802CD4u;
            goto label_802cd4;
        }
    }
    ctx->pc = 0x802CB4u;
    // 0x802cb4: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802cb8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x802cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x802cbc: 0x2505fffa  addiu       $a1, $t0, -0x6
    ctx->pc = 0x802cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x802cc0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802cc4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802cc8: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x802CC8u;
    {
        const bool branch_taken_0x802cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802CC8u;
        // 0x802ccc: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802cc8) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802CD0u;
label_802cd0:
    // 0x802cd0: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x802cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_802cd4:
    // 0x802cd4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x802cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x802cd8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802cd8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802cdc: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x802CDCu;
    {
        const bool branch_taken_0x802cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802CDCu;
        // 0x802ce0: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802cdc) {
            ctx->pc = 0x802D70u;
            goto label_802d70;
        }
    }
    ctx->pc = 0x802CE4u;
    // 0x802ce4: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x802ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x802ce8: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802cec: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802cecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802cf0: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x802CF0u;
    {
        const bool branch_taken_0x802cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802CF0u;
        // 0x802cf4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802cf0) {
            ctx->pc = 0x802D70u;
            goto label_802d70;
        }
    }
    ctx->pc = 0x802CF8u;
    // 0x802cf8: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802cf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802cfc: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802d00: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802d04: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802d04u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802d08: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x802D08u;
    {
        const bool branch_taken_0x802d08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x802D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802D08u;
        // 0x802d0c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802d08) {
            ctx->pc = 0x802D70u;
            goto label_802d70;
        }
    }
    ctx->pc = 0x802D10u;
    // 0x802d10: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802d10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802d14: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x802d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x802d18: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802d1c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802d1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802d20: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x802D20u;
    {
        const bool branch_taken_0x802d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802D20u;
        // 0x802d24: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802d20) {
            ctx->pc = 0x802D70u;
            goto label_802d70;
        }
    }
    ctx->pc = 0x802D28u;
    // 0x802d28: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802d28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802d2c: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x802d30: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802d30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802d34: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802d34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802d38: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x802D38u;
    {
        const bool branch_taken_0x802d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x802D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802D38u;
        // 0x802d3c: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802d38) {
            ctx->pc = 0x802D70u;
            goto label_802d70;
        }
    }
    ctx->pc = 0x802D40u;
    // 0x802d40: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802d40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802d44: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802d44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802d48: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802d48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802d4c: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x802D4Cu;
    {
        const bool branch_taken_0x802d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x802D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802D4Cu;
        // 0x802d50: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802d4c) {
            ctx->pc = 0x802D70u;
            goto label_802d70;
        }
    }
    ctx->pc = 0x802D54u;
    // 0x802d54: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802d58: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x802d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x802d5c: 0x2505fffa  addiu       $a1, $t0, -0x6
    ctx->pc = 0x802d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x802d60: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802d60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802d64: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802d68: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x802D68u;
    {
        const bool branch_taken_0x802d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802D68u;
        // 0x802d6c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802d68) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802D70u;
label_802d70:
    // 0x802d70: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x802d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x802d74: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802d74u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802d78: 0x54830093  bnel        $a0, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x802D78u;
    {
        const bool branch_taken_0x802d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x802d78) {
            ctx->pc = 0x802D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802D78u;
            // 0x802d7c: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802D80u;
    // 0x802d80: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802d80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802d84: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x802d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x802d88: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802d8c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802d8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802d90: 0x5443008d  bnel        $v0, $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x802D90u;
    {
        const bool branch_taken_0x802d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802d90) {
            ctx->pc = 0x802D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802D90u;
            // 0x802d94: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802D98u;
    // 0x802d98: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802d98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802d9c: 0x24030069  addiu       $v1, $zero, 0x69
    ctx->pc = 0x802d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x802da0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802da4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802da4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802da8: 0x54430087  bnel        $v0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x802DA8u;
    {
        const bool branch_taken_0x802da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802da8) {
            ctx->pc = 0x802DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802DA8u;
            // 0x802dac: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802DB0u;
    // 0x802db0: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802db0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802db4: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x802db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x802db8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802dbc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802dbcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802dc0: 0x54430081  bnel        $v0, $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x802DC0u;
    {
        const bool branch_taken_0x802dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802dc0) {
            ctx->pc = 0x802DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802DC0u;
            // 0x802dc4: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802DC8u;
    // 0x802dc8: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802dc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802dcc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802dccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802dd0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802dd0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802dd4: 0x5444007c  bnel        $v0, $a0, . + 4 + (0x7C << 2)
    ctx->pc = 0x802DD4u;
    {
        const bool branch_taken_0x802dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x802dd4) {
            ctx->pc = 0x802DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802DD4u;
            // 0x802dd8: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802DDCu;
    // 0x802ddc: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802ddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802de0: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802de4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802de8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802de8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802dec: 0x54430076  bnel        $v0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x802DECu;
    {
        const bool branch_taken_0x802dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802dec) {
            ctx->pc = 0x802DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802DECu;
            // 0x802df0: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802DF4u;
    // 0x802df4: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802df8: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x802df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x802dfc: 0x2505fffa  addiu       $a1, $t0, -0x6
    ctx->pc = 0x802dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x802e00: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802e00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802e04: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802e08: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x802E08u;
    {
        const bool branch_taken_0x802e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802E08u;
        // 0x802e0c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802e08) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802E10u;
label_802e10:
    // 0x802e10: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x802e10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x802e14: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x802e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x802e18: 0x5462006b  bnel        $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x802E18u;
    {
        const bool branch_taken_0x802e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x802e18) {
            ctx->pc = 0x802E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802E18u;
            // 0x802e1c: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802E20u;
    // 0x802e20: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802e20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802e24: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x802e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x802e28: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802e2c: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802e2cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802e30: 0x54830065  bnel        $a0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x802E30u;
    {
        const bool branch_taken_0x802e30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x802e30) {
            ctx->pc = 0x802E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802E30u;
            // 0x802e34: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802E38u;
    // 0x802e38: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802e3c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x802e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x802e40: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802e44: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802e44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802e48: 0x5443005f  bnel        $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x802E48u;
    {
        const bool branch_taken_0x802e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802e48) {
            ctx->pc = 0x802E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802E48u;
            // 0x802e4c: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802E50u;
    // 0x802e50: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802e50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802e54: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x802e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x802e58: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802e58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802e5c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802e5cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802e60: 0x54430059  bnel        $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x802E60u;
    {
        const bool branch_taken_0x802e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802e60) {
            ctx->pc = 0x802E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802E60u;
            // 0x802e64: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802E68u;
    // 0x802e68: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802e68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802e6c: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x802e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x802e70: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802e74: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802e74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802e78: 0x54430053  bnel        $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x802E78u;
    {
        const bool branch_taken_0x802e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802e78) {
            ctx->pc = 0x802E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802E78u;
            // 0x802e7c: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802E80u;
    // 0x802e80: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802e80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802e84: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802e88: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802e8c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802e8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802e90: 0x5443004d  bnel        $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x802E90u;
    {
        const bool branch_taken_0x802e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802e90) {
            ctx->pc = 0x802E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802E90u;
            // 0x802e94: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802E98u;
    // 0x802e98: 0x93a20006  lbu         $v0, 0x6($sp)
    ctx->pc = 0x802e98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x802e9c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802ea0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802ea0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802ea4: 0x54440048  bnel        $v0, $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x802EA4u;
    {
        const bool branch_taken_0x802ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x802ea4) {
            ctx->pc = 0x802EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802EA4u;
            // 0x802ea8: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802EACu;
    // 0x802eac: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802eb0: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x802eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x802eb4: 0x2505fff9  addiu       $a1, $t0, -0x7
    ctx->pc = 0x802eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967289));
    // 0x802eb8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802ebc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802ec0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x802EC0u;
    {
        const bool branch_taken_0x802ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802EC0u;
        // 0x802ec4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802ec0) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802EC8u;
label_802ec8:
    // 0x802ec8: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x802ec8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x802ecc: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x802eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x802ed0: 0x5462003d  bnel        $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x802ED0u;
    {
        const bool branch_taken_0x802ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x802ed0) {
            ctx->pc = 0x802ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802ED0u;
            // 0x802ed4: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802ED8u;
    // 0x802ed8: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x802ed8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x802edc: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x802edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x802ee0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802ee4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802ee4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802ee8: 0x54430037  bnel        $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x802EE8u;
    {
        const bool branch_taken_0x802ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802ee8) {
            ctx->pc = 0x802EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802EE8u;
            // 0x802eec: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802EF0u;
    // 0x802ef0: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x802ef0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x802ef4: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x802ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x802ef8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802efc: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x802efcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802f00: 0x54a30031  bnel        $a1, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x802F00u;
    {
        const bool branch_taken_0x802f00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x802f00) {
            ctx->pc = 0x802F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802F00u;
            // 0x802f04: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802F08u;
    // 0x802f08: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x802f08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x802f0c: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x802f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x802f10: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802f14: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802f14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802f18: 0x5443002b  bnel        $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x802F18u;
    {
        const bool branch_taken_0x802f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802f18) {
            ctx->pc = 0x802F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802F18u;
            // 0x802f1c: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802F20u;
    // 0x802f20: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x802f20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x802f24: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x802f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x802f28: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802f2c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802f2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802f30: 0x54430025  bnel        $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x802F30u;
    {
        const bool branch_taken_0x802f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802f30) {
            ctx->pc = 0x802F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802F30u;
            // 0x802f34: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802F38u;
    // 0x802f38: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x802f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x802f3c: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x802f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x802f40: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802f44: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802f44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802f48: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x802F48u;
    {
        const bool branch_taken_0x802f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802f48) {
            ctx->pc = 0x802F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802F48u;
            // 0x802f4c: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802F50u;
    // 0x802f50: 0x93a20006  lbu         $v0, 0x6($sp)
    ctx->pc = 0x802f50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x802f54: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x802f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x802f58: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802f5c: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x802f5cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802f60: 0x54830019  bnel        $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x802F60u;
    {
        const bool branch_taken_0x802f60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x802f60) {
            ctx->pc = 0x802F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802F60u;
            // 0x802f64: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802F68u;
    // 0x802f68: 0x93a20007  lbu         $v0, 0x7($sp)
    ctx->pc = 0x802f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x802f6c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802f70: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802f70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802f74: 0x54450014  bnel        $v0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x802F74u;
    {
        const bool branch_taken_0x802f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x802f74) {
            ctx->pc = 0x802F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802F74u;
            // 0x802f78: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802F7Cu;
    // 0x802f7c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x802f7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x802f80: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x802f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x802f84: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802f88: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802f88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802f8c: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x802F8Cu;
    {
        const bool branch_taken_0x802f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x802f8c) {
            ctx->pc = 0x802F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802F8Cu;
            // 0x802f90: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802F94u;
    // 0x802f94: 0x93a20009  lbu         $v0, 0x9($sp)
    ctx->pc = 0x802f94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 9)));
    // 0x802f98: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x802f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x802f9c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x802f9cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x802fa0: 0x54440009  bnel        $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x802FA0u;
    {
        const bool branch_taken_0x802fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x802fa0) {
            ctx->pc = 0x802FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x802FA0u;
            // 0x802fa4: 0x8cc30020  lw          $v1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x802FC8u;
            goto label_802fc8;
        }
    }
    ctx->pc = 0x802FA8u;
    // 0x802fa8: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802fac: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x802facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x802fb0: 0x2505fff6  addiu       $a1, $t0, -0xA
    ctx->pc = 0x802fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967286));
    // 0x802fb4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802fb8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802fbc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x802FBCu;
    {
        const bool branch_taken_0x802fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x802FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x802FBCu;
        // 0x802fc0: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x802fbc) {
            ctx->pc = 0x802FECu;
            goto label_802fec;
        }
    }
    ctx->pc = 0x802FC4u;
label_802fc4:
    // 0x802fc4: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x802fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_802fc8:
    // 0x802fc8: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x802fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x802fcc: 0x10a2823  subu        $a1, $t0, $t2
    ctx->pc = 0x802fccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x802fd0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x802fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x802fd4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x802fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x802fd8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x802fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x802fdc: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x802fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802fe0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x802fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x802fe4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802fe8: 0xac4a0004  sw          $t2, 0x4($v0)
    ctx->pc = 0x802fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 10));
label_802fec:
    // 0x802fec: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x802fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x802ff0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x802ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x802ff4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x802ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x802ff8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x802ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x802ffc: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x802ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x803000: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x803000u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x803004: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x803004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803008: 0x3e00008  jr          $ra
    ctx->pc = 0x803008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803008u;
        // 0x80300c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x803010u;
}
