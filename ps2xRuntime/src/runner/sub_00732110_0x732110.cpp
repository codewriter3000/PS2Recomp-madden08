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

// Function: sub_00732110
// Address: 0x732110 - 0x7322a0
void sub_00732110_0x732110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00732110_0x732110");
#endif

    ctx->pc = 0x732110u;

    // 0x732110: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x732110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732114: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x732114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x732118: 0x24e4ffff  addiu       $a0, $a3, -0x1
    ctx->pc = 0x732118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x73211c: 0x2c820012  sltiu       $v0, $a0, 0x12
    ctx->pc = 0x73211cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x732120: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x732120u;
    {
        const bool branch_taken_0x732120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732120u;
        // 0x732124: 0xaf83cd08  sw          $v1, -0x32F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732120) {
            ctx->pc = 0x732208u;
            goto label_732208;
        }
    }
    ctx->pc = 0x732128u;
    // 0x732128: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x732128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x73212c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x73212cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x732130: 0x24429ba0  addiu       $v0, $v0, -0x6460
    ctx->pc = 0x732130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    // 0x732134: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x732134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x732138: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x732138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73213c: 0x800008  jr          $a0
    ctx->pc = 0x73213Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x732144u: goto label_732144;
            case 0x732174u: goto label_732174;
            case 0x732208u: goto label_732208;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73213Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x732144u;
label_732144:
    // 0x732144: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x732144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x732148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x732148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73214c: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73214Cu;
    {
        const bool branch_taken_0x73214c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x732150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73214Cu;
        // 0x732150: 0xaf83cd08  sw          $v1, -0x32F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73214c) {
            ctx->pc = 0x732164u;
            goto label_732164;
        }
    }
    ctx->pc = 0x732154u;
    // 0x732154: 0x10c30005  beq         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x732154u;
    {
        const bool branch_taken_0x732154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x732158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732154u;
        // 0x732158: 0x24e3ffff  addiu       $v1, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732154) {
            ctx->pc = 0x73216Cu;
            goto label_73216c;
        }
    }
    ctx->pc = 0x73215Cu;
    // 0x73215c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x73215Cu;
    {
        const bool branch_taken_0x73215c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73215Cu;
        // 0x732160: 0x2c620025  sltiu       $v0, $v1, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73215c) {
            ctx->pc = 0x732210u;
            goto label_732210;
        }
    }
    ctx->pc = 0x732164u;
label_732164:
    // 0x732164: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x732164u;
    {
        const bool branch_taken_0x732164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732164u;
        // 0x732168: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732164) {
            ctx->pc = 0x732204u;
            goto label_732204;
        }
    }
    ctx->pc = 0x73216Cu;
label_73216c:
    // 0x73216c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x73216Cu;
    {
        const bool branch_taken_0x73216c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73216Cu;
        // 0x732170: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73216c) {
            ctx->pc = 0x732204u;
            goto label_732204;
        }
    }
    ctx->pc = 0x732174u;
label_732174:
    // 0x732174: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x732174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x732178: 0x2ca30006  sltiu       $v1, $a1, 0x6
    ctx->pc = 0x732178u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x73217c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x73217Cu;
    {
        const bool branch_taken_0x73217c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x732180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73217Cu;
        // 0x732180: 0xaf82cd08  sw          $v0, -0x32F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73217c) {
            ctx->pc = 0x732190u;
            goto label_732190;
        }
    }
    ctx->pc = 0x732184u;
    // 0x732184: 0x24020104  addiu       $v0, $zero, 0x104
    ctx->pc = 0x732184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x732188: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x732188u;
    {
        const bool branch_taken_0x732188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732188u;
        // 0x73218c: 0x2ca30010  sltiu       $v1, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732188) {
            ctx->pc = 0x73219Cu;
            goto label_73219c;
        }
    }
    ctx->pc = 0x732190u;
label_732190:
    // 0x732190: 0x2ca30010  sltiu       $v1, $a1, 0x10
    ctx->pc = 0x732190u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x732194: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x732194u;
    {
        const bool branch_taken_0x732194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x732198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732194u;
        // 0x732198: 0x24020204  addiu       $v0, $zero, 0x204 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732194) {
            ctx->pc = 0x7321FCu;
            goto label_7321fc;
        }
    }
    ctx->pc = 0x73219Cu;
label_73219c:
    // 0x73219c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x73219Cu;
    {
        const bool branch_taken_0x73219c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7321A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73219Cu;
        // 0x7321a0: 0xaf82cd08  sw          $v0, -0x32F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73219c) {
            ctx->pc = 0x7321FCu;
            goto label_7321fc;
        }
    }
    ctx->pc = 0x7321A4u;
    // 0x7321a4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7321a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7321a8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7321a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7321ac: 0x24429bf0  addiu       $v0, $v0, -0x6410
    ctx->pc = 0x7321acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941680));
    // 0x7321b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7321b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7321b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7321b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7321b8: 0x800008  jr          $a0
    ctx->pc = 0x7321B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7321C0u: goto label_7321c0;
            case 0x7321CCu: goto label_7321cc;
            case 0x7321D8u: goto label_7321d8;
            case 0x7321E4u: goto label_7321e4;
            case 0x7321F0u: goto label_7321f0;
            case 0x7321FCu: goto label_7321fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7321B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7321C0u;
label_7321c0:
    // 0x7321c0: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x7321c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x7321c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7321C4u;
    {
        const bool branch_taken_0x7321c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7321C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7321C4u;
        // 0x7321c8: 0x34420400  ori         $v0, $v0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7321c4) {
            ctx->pc = 0x732204u;
            goto label_732204;
        }
    }
    ctx->pc = 0x7321CCu;
label_7321cc:
    // 0x7321cc: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x7321ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x7321d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7321D0u;
    {
        const bool branch_taken_0x7321d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7321D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7321D0u;
        // 0x7321d4: 0x34420800  ori         $v0, $v0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7321d0) {
            ctx->pc = 0x732204u;
            goto label_732204;
        }
    }
    ctx->pc = 0x7321D8u;
label_7321d8:
    // 0x7321d8: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x7321d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x7321dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7321DCu;
    {
        const bool branch_taken_0x7321dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7321E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7321DCu;
        // 0x7321e0: 0x34423000  ori         $v0, $v0, 0x3000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7321dc) {
            ctx->pc = 0x732204u;
            goto label_732204;
        }
    }
    ctx->pc = 0x7321E4u;
label_7321e4:
    // 0x7321e4: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x7321e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x7321e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7321E8u;
    {
        const bool branch_taken_0x7321e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7321ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7321E8u;
        // 0x7321ec: 0x34425000  ori         $v0, $v0, 0x5000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7321e8) {
            ctx->pc = 0x732204u;
            goto label_732204;
        }
    }
    ctx->pc = 0x7321F0u;
label_7321f0:
    // 0x7321f0: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x7321f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x7321f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7321F4u;
    {
        const bool branch_taken_0x7321f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7321F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7321F4u;
        // 0x7321f8: 0x34422000  ori         $v0, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7321f4) {
            ctx->pc = 0x732204u;
            goto label_732204;
        }
    }
    ctx->pc = 0x7321FCu;
label_7321fc:
    // 0x7321fc: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x7321fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x732200: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x732200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_732204:
    // 0x732204: 0xaf82cd08  sw          $v0, -0x32F8($gp)
    ctx->pc = 0x732204u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 2));
label_732208:
    // 0x732208: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x732208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x73220c: 0x2c620025  sltiu       $v0, $v1, 0x25
    ctx->pc = 0x73220cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
label_732210:
    // 0x732210: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x732210u;
    {
        const bool branch_taken_0x732210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732210u;
        // 0x732214: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732210) {
            ctx->pc = 0x732294u;
            goto label_732294;
        }
    }
    ctx->pc = 0x732218u;
    // 0x732218: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x732218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73221c: 0x24429c30  addiu       $v0, $v0, -0x63D0
    ctx->pc = 0x73221cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941744));
    // 0x732220: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x732220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x732224: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x732224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x732228: 0x800008  jr          $a0
    ctx->pc = 0x732228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x732230u: goto label_732230;
            case 0x732240u: goto label_732240;
            case 0x732250u: goto label_732250;
            case 0x732260u: goto label_732260;
            case 0x73226Cu: goto label_73226c;
            case 0x732278u: goto label_732278;
            case 0x732284u: goto label_732284;
            case 0x732294u: goto label_732294;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732228u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x732230u;
label_732230:
    // 0x732230: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x732230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x732234: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x732234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x732238: 0x3e00008  jr          $ra
    ctx->pc = 0x732238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732238u;
        // 0x73223c: 0xaf82cd08  sw          $v0, -0x32F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x732240u;
label_732240:
    // 0x732240: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x732240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x732244: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x732244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x732248: 0x3e00008  jr          $ra
    ctx->pc = 0x732248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732248u;
        // 0x73224c: 0xaf82cd08  sw          $v0, -0x32F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x732250u;
label_732250:
    // 0x732250: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x732250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x732254: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x732254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x732258: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x732258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73225c: 0xaf82cd08  sw          $v0, -0x32F8($gp)
    ctx->pc = 0x73225cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 2));
label_732260:
    // 0x732260: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x732260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x732264: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x732264u;
    {
        const bool branch_taken_0x732264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732264u;
        // 0x732268: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732264) {
            ctx->pc = 0x73228Cu;
            goto label_73228c;
        }
    }
    ctx->pc = 0x73226Cu;
label_73226c:
    // 0x73226c: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x73226cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x732270: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x732270u;
    {
        const bool branch_taken_0x732270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732270u;
        // 0x732274: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732270) {
            ctx->pc = 0x73228Cu;
            goto label_73228c;
        }
    }
    ctx->pc = 0x732278u;
label_732278:
    // 0x732278: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x732278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x73227c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x73227Cu;
    {
        const bool branch_taken_0x73227c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73227Cu;
        // 0x732280: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73227c) {
            ctx->pc = 0x73228Cu;
            goto label_73228c;
        }
    }
    ctx->pc = 0x732284u;
label_732284:
    // 0x732284: 0x8f82cd08  lw          $v0, -0x32F8($gp)
    ctx->pc = 0x732284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
    // 0x732288: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x732288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_73228c:
    // 0x73228c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73228cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x732290: 0xaf82cd08  sw          $v0, -0x32F8($gp)
    ctx->pc = 0x732290u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954248), GPR_U32(ctx, 2));
label_732294:
    // 0x732294: 0x3e00008  jr          $ra
    ctx->pc = 0x732294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73229Cu;
    // 0x73229c: 0x0  nop
    ctx->pc = 0x73229cu;
    // NOP
}
