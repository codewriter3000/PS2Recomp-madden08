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

// Function: sub_002410A8
// Address: 0x2410a8 - 0x2411e8
void sub_002410A8_0x2410a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002410A8_0x2410a8");
#endif

    switch (ctx->pc) {
        case 0x241124u: goto label_241124;
        case 0x24115cu: goto label_24115c;
        case 0x2411a0u: goto label_2411a0;
        case 0x2411d0u: goto label_2411d0;
        default: break;
    }

    ctx->pc = 0x2410a8u;

    // 0x2410a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2410a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2410ac: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2410acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2410b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2410b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2410b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2410b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2410b8: 0x24464a70  addiu       $a2, $v0, 0x4A70
    ctx->pc = 0x2410b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 19056));
    // 0x2410bc: 0x8f87e0b4  lw          $a3, -0x1F4C($gp)
    ctx->pc = 0x2410bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959284)));
    // 0x2410c0: 0xac404a70  sw          $zero, 0x4A70($v0)
    ctx->pc = 0x2410c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884A70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884A70u, _value); } while (0);
    // 0x2410c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2410c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2410c8: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x2410c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x884A78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884A78u, _value); } while (0);
    // 0x2410cc: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x2410ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2410d0: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x2410d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884A74u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884A74u, _value); } while (0);
    // 0x2410d4: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x2410d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884A7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884A7Cu, _value); } while (0);
    // 0x2410d8: 0x14e40022  bne         $a3, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2410D8u;
    {
        const bool branch_taken_0x2410d8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x2410DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410D8u;
        // 0x2410dc: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2410d8) {
            ctx->pc = 0x241164u;
            goto label_241164;
        }
    }
    ctx->pc = 0x2410E0u;
    // 0x2410e0: 0x9782e0ac  lhu         $v0, -0x1F54($gp)
    ctx->pc = 0x2410e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x2410e4: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x2410e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x2410e8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2410E8u;
    {
        const bool branch_taken_0x2410e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2410ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410E8u;
        // 0x2410ec: 0x9782e0ae  lhu         $v0, -0x1F52($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959278)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2410e8) {
            ctx->pc = 0x24112Cu;
            goto label_24112c;
        }
    }
    ctx->pc = 0x2410F0u;
    // 0x2410f0: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x2410f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x2410f4: 0x2463e208  addiu       $v1, $v1, -0x1DF8
    ctx->pc = 0x2410f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959624));
    // 0x2410f8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2410f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2410fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2410fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x241100: 0x9789e0ac  lhu         $t1, -0x1F54($gp)
    ctx->pc = 0x241100u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x241104: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x241108: 0x8f8be0b0  lw          $t3, -0x1F50($gp)
    ctx->pc = 0x241108u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x24110c: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x24110cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x241110: 0x24a5d878  addiu       $a1, $a1, -0x2788
    ctx->pc = 0x241110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957176));
    // 0x241114: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241118: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x241118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24111c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24111Cu;
    SET_GPR_U32(ctx, 31, 0x241124u);
    ctx->pc = 0x241120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24111Cu;
    // 0x241120: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24111Cu, 0x241124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241124u;
label_241124:
    // 0x241124: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x241124u;
    {
        const bool branch_taken_0x241124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241124u;
        // 0x241128: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241124) {
            ctx->pc = 0x2411D4u;
            goto label_2411d4;
        }
    }
    ctx->pc = 0x24112Cu;
label_24112c:
    // 0x24112c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x24112cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x241130: 0x2463e208  addiu       $v1, $v1, -0x1DF8
    ctx->pc = 0x241130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959624));
    // 0x241134: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241138: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x241138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24113c: 0x8f8ae0b0  lw          $t2, -0x1F50($gp)
    ctx->pc = 0x24113cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x241140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x241144: 0x24a5d8e8  addiu       $a1, $a1, -0x2718
    ctx->pc = 0x241144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957288));
    // 0x241148: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x241148u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24114c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24114cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241150: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x241150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241154u;
    SET_GPR_U32(ctx, 31, 0x24115Cu);
    ctx->pc = 0x241158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241154u;
    // 0x241158: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241154u, 0x24115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24115Cu;
label_24115c:
    // 0x24115c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x24115Cu;
    {
        const bool branch_taken_0x24115c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24115Cu;
        // 0x241160: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24115c) {
            ctx->pc = 0x2411D4u;
            goto label_2411d4;
        }
    }
    ctx->pc = 0x241164u;
label_241164:
    // 0x241164: 0x9782e0ac  lhu         $v0, -0x1F54($gp)
    ctx->pc = 0x241164u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x241168: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x241168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x24116c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24116Cu;
    {
        const bool branch_taken_0x24116c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24116Cu;
        // 0x241170: 0x9782e0ae  lhu         $v0, -0x1F52($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959278)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24116c) {
            ctx->pc = 0x2411A8u;
            goto label_2411a8;
        }
    }
    ctx->pc = 0x241174u;
    // 0x241174: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x241174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x241178: 0x2463e208  addiu       $v1, $v1, -0x1DF8
    ctx->pc = 0x241178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959624));
    // 0x24117c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24117cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241180: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x241180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x241184: 0x9788e0ac  lhu         $t0, -0x1F54($gp)
    ctx->pc = 0x241184u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x241188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24118c: 0x8f8ae0b0  lw          $t2, -0x1F50($gp)
    ctx->pc = 0x24118cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x241190: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x241190u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x241194: 0x24a5d948  addiu       $a1, $a1, -0x26B8
    ctx->pc = 0x241194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957384));
    // 0x241198: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241198u;
    SET_GPR_U32(ctx, 31, 0x2411A0u);
    ctx->pc = 0x24119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241198u;
    // 0x24119c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241198u, 0x2411A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2411A0u;
label_2411a0:
    // 0x2411a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2411A0u;
    {
        const bool branch_taken_0x2411a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2411A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2411A0u;
        // 0x2411a4: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2411a0) {
            ctx->pc = 0x2411D4u;
            goto label_2411d4;
        }
    }
    ctx->pc = 0x2411A8u;
label_2411a8:
    // 0x2411a8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x2411a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x2411ac: 0x2463e208  addiu       $v1, $v1, -0x1DF8
    ctx->pc = 0x2411acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959624));
    // 0x2411b0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2411b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2411b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2411b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2411b8: 0x8f89e0b0  lw          $t1, -0x1F50($gp)
    ctx->pc = 0x2411b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x2411bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2411bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2411c0: 0x24a5d9a8  addiu       $a1, $a1, -0x2658
    ctx->pc = 0x2411c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957480));
    // 0x2411c4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2411c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2411c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2411C8u;
    SET_GPR_U32(ctx, 31, 0x2411D0u);
    ctx->pc = 0x2411CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2411C8u;
    // 0x2411cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2411C8u, 0x2411D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2411D0u;
label_2411d0:
    // 0x2411d0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2411d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2411d4:
    // 0x2411d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2411d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2411d8: 0xa782e0aa  sh          $v0, -0x1F56($gp)
    ctx->pc = 0x2411d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959274), (uint16_t)GPR_U32(ctx, 2));
    // 0x2411dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2411DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2411E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2411DCu;
        // 0x2411e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2411DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2411E4u;
    // 0x2411e4: 0x0  nop
    ctx->pc = 0x2411e4u;
    // NOP
}
