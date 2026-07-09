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

// Function: sub_0024C2E8
// Address: 0x24c2e8 - 0x24c388
void sub_0024C2E8_0x24c2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C2E8_0x24c2e8");
#endif

    switch (ctx->pc) {
        case 0x24c33cu: goto label_24c33c;
        case 0x24c350u: goto label_24c350;
        case 0x24c358u: goto label_24c358;
        default: break;
    }

    ctx->pc = 0x24c2e8u;

    // 0x24c2e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c2ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x24c2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2f0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24c2f4: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x24c2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x24c2f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24c2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24c2fc: 0x24421a98  addiu       $v0, $v0, 0x1A98
    ctx->pc = 0x24c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6808));
    // 0x24c300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c304: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x24c304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x24c308: 0x3c034d4e  lui         $v1, 0x4D4E
    ctx->pc = 0x24c308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19790 << 16));
    // 0x24c30c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x24c30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24c310: 0x34635044  ori         $v1, $v1, 0x5044
    ctx->pc = 0x24c310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20548);
    // 0x24c314: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x24C314u;
    {
        const bool branch_taken_0x24c314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x24C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C314u;
        // 0x24c318: 0x3c02534f  lui         $v0, 0x534F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c314) {
            ctx->pc = 0x24C370u;
            goto label_24c370;
        }
    }
    ctx->pc = 0x24C31Cu;
    // 0x24c31c: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x24c31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x24c320: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24C320u;
    {
        const bool branch_taken_0x24c320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C320u;
        // 0x24c324: 0x3c024547  lui         $v0, 0x4547 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17735 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c320) {
            ctx->pc = 0x24C370u;
            goto label_24c370;
        }
    }
    ctx->pc = 0x24C328u;
    // 0x24c328: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x24c328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x24c32c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24C32Cu;
    {
        const bool branch_taken_0x24c32c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C32Cu;
        // 0x24c330: 0x2ca20019  sltiu       $v0, $a1, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c32c) {
            ctx->pc = 0x24C370u;
            goto label_24c370;
        }
    }
    ctx->pc = 0x24C334u;
    // 0x24c334: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C334u;
    {
        const bool branch_taken_0x24c334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C334u;
        // 0x24c338: 0x8f82e50c  lw          $v0, -0x1AF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c334) {
            ctx->pc = 0x24C344u;
            goto label_24c344;
        }
    }
    ctx->pc = 0x24C33Cu;
label_24c33c:
    // 0x24c33c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x24C33Cu;
    {
        const bool branch_taken_0x24c33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C33Cu;
        // 0x24c340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c33c) {
            ctx->pc = 0x24C374u;
            goto label_24c374;
        }
    }
    ctx->pc = 0x24C344u;
label_24c344:
    // 0x24c344: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24C344u;
    {
        const bool branch_taken_0x24c344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C344u;
        // 0x24c348: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c344) {
            ctx->pc = 0x24C370u;
            goto label_24c370;
        }
    }
    ctx->pc = 0x24C34Cu;
    // 0x24c34c: 0x0  nop
    ctx->pc = 0x24c34cu;
    // NOP
label_24c350:
    // 0x24c350: 0xc0932a8  jal         func_24CAA0
    ctx->pc = 0x24C350u;
    SET_GPR_U32(ctx, 31, 0x24C358u);
    ctx->pc = 0x24C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C350u;
    // 0x24c354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CAA0u, 0x24C350u, 0x24C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C358u;
label_24c358:
    // 0x24c358: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24C358u;
    {
        const bool branch_taken_0x24c358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C358u;
        // 0x24c35c: 0x8f82e50c  lw          $v0, -0x1AF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c358) {
            ctx->pc = 0x24C33Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24c33c;
        }
    }
    ctx->pc = 0x24C360u;
    // 0x24c360: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x24c360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24c364: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x24c364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24c368: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24C368u;
    {
        const bool branch_taken_0x24c368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c368) {
            ctx->pc = 0x24C350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24c350;
        }
    }
    ctx->pc = 0x24C370u;
label_24c370:
    // 0x24c370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24c370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24c374:
    // 0x24c374: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24c374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c37c: 0x3e00008  jr          $ra
    ctx->pc = 0x24C37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C37Cu;
        // 0x24c380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C384u;
    // 0x24c384: 0x0  nop
    ctx->pc = 0x24c384u;
    // NOP
}
