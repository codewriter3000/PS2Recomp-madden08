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

// Function: FUN_006aa190
// Address: 0x6aa190 - 0x6aa2b8
void FUN_006aa190_0x6aa190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aa190_0x6aa190");
#endif

    switch (ctx->pc) {
        case 0x6aa29cu: goto label_6aa29c;
        default: break;
    }

    ctx->pc = 0x6aa190u;

    // 0x6aa190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6aa190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6aa194: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6aa194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6aa198: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6aa198u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa19c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aa19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aa1a0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6aa1a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa1a4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6aa1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa1a8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x6aa1a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6aa1ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6aa1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6aa1b0: 0x10e20022  beq         $a3, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6AA1B0u;
    {
        const bool branch_taken_0x6aa1b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6AA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA1B0u;
        // 0x6aa1b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa1b0) {
            ctx->pc = 0x6AA23Cu;
            goto label_6aa23c;
        }
    }
    ctx->pc = 0x6AA1B8u;
    // 0x6aa1b8: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x6aa1b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6aa1bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AA1BCu;
    {
        const bool branch_taken_0x6aa1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA1BCu;
        // 0x6aa1c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa1bc) {
            ctx->pc = 0x6AA1D4u;
            goto label_6aa1d4;
        }
    }
    ctx->pc = 0x6AA1C4u;
    // 0x6aa1c4: 0x10e00027  beqz        $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x6AA1C4u;
    {
        const bool branch_taken_0x6aa1c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA1C4u;
        // 0x6aa1c8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa1c4) {
            ctx->pc = 0x6AA264u;
            goto label_6aa264;
        }
    }
    ctx->pc = 0x6AA1CCu;
    // 0x6aa1cc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6AA1CCu;
    {
        const bool branch_taken_0x6aa1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA1CCu;
        // 0x6aa1d0: 0x3303c  dsll32      $a2, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa1cc) {
            ctx->pc = 0x6AA288u;
            goto label_6aa288;
        }
    }
    ctx->pc = 0x6AA1D4u;
label_6aa1d4:
    // 0x6aa1d4: 0x14e2002c  bne         $a3, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6AA1D4u;
    {
        const bool branch_taken_0x6aa1d4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA1D4u;
        // 0x6aa1d8: 0x3303c  dsll32      $a2, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa1d4) {
            ctx->pc = 0x6AA288u;
            goto label_6aa288;
        }
    }
    ctx->pc = 0x6AA1DCu;
    // 0x6aa1dc: 0x8f82b5c0  lw          $v0, -0x4A40($gp)
    ctx->pc = 0x6aa1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948288)));
    // 0x6aa1e0: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AA1E0u;
    {
        const bool branch_taken_0x6aa1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6AA1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA1E0u;
        // 0x6aa1e4: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa1e0) {
            ctx->pc = 0x6AA1FCu;
            goto label_6aa1fc;
        }
    }
    ctx->pc = 0x6AA1E8u;
    // 0x6aa1e8: 0x8f82b5c4  lw          $v0, -0x4A3C($gp)
    ctx->pc = 0x6aa1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948292)));
    // 0x6aa1ec: 0x43900  sll         $a3, $a0, 4
    ctx->pc = 0x6aa1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x6aa1f0: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x6aa1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6aa1f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6AA1F4u;
    {
        const bool branch_taken_0x6aa1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA1F4u;
        // 0x6aa1f8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa1f4) {
            ctx->pc = 0x6AA220u;
            goto label_6aa220;
        }
    }
    ctx->pc = 0x6AA1FCu;
label_6aa1fc:
    // 0x6aa1fc: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x6aa1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6aa200: 0x24a2bf70  addiu       $v0, $a1, -0x4090
    ctx->pc = 0x6aa200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950768));
    // 0x6aa204: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x6aa204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x6aa208: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6aa208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6aa20c: 0xaf84b5c0  sw          $a0, -0x4A40($gp)
    ctx->pc = 0x6aa20cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948288), GPR_U32(ctx, 4));
    // 0x6aa210: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6aa210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aa214: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6aa214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa218: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6aa218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6aa21c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6aa21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_6aa220:
    // 0x6aa220: 0xaf82b5c4  sw          $v0, -0x4A3C($gp)
    ctx->pc = 0x6aa220u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948292), GPR_U32(ctx, 2));
    // 0x6aa224: 0x24a2bf70  addiu       $v0, $a1, -0x4090
    ctx->pc = 0x6aa224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950768));
    // 0x6aa228: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6aa228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6aa22c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6aa22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aa230: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x6aa230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x6aa234: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6AA234u;
    {
        const bool branch_taken_0x6aa234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA234u;
        // 0x6aa238: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa234) {
            ctx->pc = 0x6AA284u;
            goto label_6aa284;
        }
    }
    ctx->pc = 0x6AA23Cu;
label_6aa23c:
    // 0x6aa23c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6aa23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6aa240: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x6aa240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6aa244: 0x2463bf70  addiu       $v1, $v1, -0x4090
    ctx->pc = 0x6aa244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950768));
    // 0x6aa248: 0x8f82b5c0  lw          $v0, -0x4A40($gp)
    ctx->pc = 0x6aa248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948288)));
    // 0x6aa24c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6aa24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6aa250: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x6aa250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aa254: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x6aa254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x6aa258: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6aa258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6aa25c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6AA25Cu;
    {
        const bool branch_taken_0x6aa25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA25Cu;
        // 0x6aa260: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa25c) {
            ctx->pc = 0x6AA284u;
            goto label_6aa284;
        }
    }
    ctx->pc = 0x6AA264u;
label_6aa264:
    // 0x6aa264: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x6aa264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6aa268: 0x2442bf70  addiu       $v0, $v0, -0x4090
    ctx->pc = 0x6aa268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950768));
    // 0x6aa26c: 0xaf80b5c0  sw          $zero, -0x4A40($gp)
    ctx->pc = 0x6aa26cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948288), GPR_U32(ctx, 0));
    // 0x6aa270: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6aa270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6aa274: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6aa274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aa278: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6aa278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6aa27c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6aa27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aa280: 0xaf82b5c4  sw          $v0, -0x4A3C($gp)
    ctx->pc = 0x6aa280u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948292), GPR_U32(ctx, 2));
label_6aa284:
    // 0x6aa284: 0x3303c  dsll32      $a2, $v1, 0
    ctx->pc = 0x6aa284u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 0));
label_6aa288:
    // 0x6aa288: 0x8f87b5c4  lw          $a3, -0x4A3C($gp)
    ctx->pc = 0x6aa288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948292)));
    // 0x6aa28c: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x6aa28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa290: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x6aa290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa294: 0xc1aa672  jal         func_6A99C8
    ctx->pc = 0x6AA294u;
    SET_GPR_U32(ctx, 31, 0x6AA29Cu);
    ctx->pc = 0x6AA298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA294u;
    // 0x6aa298: 0x6303e  dsrl32      $a2, $a2, 0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A99C8u, 0x6AA294u, 0x6AA29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA29Cu;
label_6aa29c:
    // 0x6aa29c: 0x8f84b5c4  lw          $a0, -0x4A3C($gp)
    ctx->pc = 0x6aa29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948292)));
    // 0x6aa2a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6aa2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6aa2a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6aa2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6aa2a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aa2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa2ac: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x6aa2acu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x6aa2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA2B0u;
        // 0x6aa2b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA2B8u;
}
