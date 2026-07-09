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

// Function: sub_00700138
// Address: 0x700138 - 0x700400
void sub_00700138_0x700138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00700138_0x700138");
#endif

    switch (ctx->pc) {
        case 0x700180u: goto label_700180;
        case 0x7001fcu: goto label_7001fc;
        case 0x70022cu: goto label_70022c;
        case 0x700258u: goto label_700258;
        case 0x7002a0u: goto label_7002a0;
        case 0x7002c0u: goto label_7002c0;
        case 0x700380u: goto label_700380;
        case 0x7003b4u: goto label_7003b4;
        case 0x7003d8u: goto label_7003d8;
        case 0x7003e8u: goto label_7003e8;
        default: break;
    }

    ctx->pc = 0x700138u;

    // 0x700138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x700138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x70013c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x70013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x700140: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x700140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x700144: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x700144u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x700148: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x700148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x70014c: 0x9604e350  lhu         $a0, -0x1CB0($s0)
    ctx->pc = 0x70014cu;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86E350u));
    // 0x700150: 0x2611e350  addiu       $s1, $s0, -0x1CB0
    ctx->pc = 0x700150u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959952));
    // 0x700154: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x700154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x700158: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x700158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x70015c: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x70015Cu;
    {
        const bool branch_taken_0x70015c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x700160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70015Cu;
        // 0x700160: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70015c) {
            ctx->pc = 0x7001B4u;
            goto label_7001b4;
        }
    }
    ctx->pc = 0x700164u;
    // 0x700164: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x700164u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700168: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x700168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70016c: 0x24a53510  addiu       $a1, $a1, 0x3510
    ctx->pc = 0x70016cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13584));
    // 0x700170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x700170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700174: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x700174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700178: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x700178u;
    SET_GPR_U32(ctx, 31, 0x700180u);
    ctx->pc = 0x70017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700178u;
    // 0x70017c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x700178u, 0x700180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700180u;
label_700180:
    // 0x700180: 0x92250005  lbu         $a1, 0x5($s1)
    ctx->pc = 0x700180u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x700184: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x700184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x700188: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x700188u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x70018c: 0x24828420  addiu       $v0, $a0, -0x7BE0
    ctx->pc = 0x70018cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935584));
    // 0x700190: 0x9608e350  lhu         $t0, -0x1CB0($s0)
    ctx->pc = 0x700190u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294959952)));
    // 0x700194: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x700194u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700198: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x700198u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x70019c: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x70019cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x938424u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938424u, _value); } while (0);
    // 0x7001a0: 0xac838420  sw          $v1, -0x7BE0($a0)
    ctx->pc = 0x7001a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938420u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938420u, _value); } while (0);
    // 0x7001a4: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x7001a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x93842Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93842Cu, _value); } while (0);
    // 0x7001a8: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x7001a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x938430u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938430u, _value); } while (0);
    // 0x7001ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7001ACu;
    {
        const bool branch_taken_0x7001ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7001B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7001ACu;
        // 0x7001b0: 0xac480008  sw          $t0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7001ac) {
            ctx->pc = 0x7001D0u;
            goto label_7001d0;
        }
    }
    ctx->pc = 0x7001B4u;
label_7001b4:
    // 0x7001b4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7001b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7001b8: 0x24628420  addiu       $v0, $v1, -0x7BE0
    ctx->pc = 0x7001b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935584));
    // 0x7001bc: 0xac608420  sw          $zero, -0x7BE0($v1)
    ctx->pc = 0x7001bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938420u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938420u, _value); } while (0);
    // 0x7001c0: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x7001c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938428u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938428u, _value); } while (0);
    // 0x7001c4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7001c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938424u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938424u, _value); } while (0);
    // 0x7001c8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x7001c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938430u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938430u, _value); } while (0);
    // 0x7001cc: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x7001ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93842Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93842Cu, _value); } while (0);
label_7001d0:
    // 0x7001d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7001d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7001d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7001d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7001d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7001d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7001dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7001DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7001E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7001DCu;
        // 0x7001e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7001DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7001E4u;
    // 0x7001e4: 0x0  nop
    ctx->pc = 0x7001e4u;
    // NOP
    // 0x7001e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7001e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7001ec: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x7001ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7001f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7001f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7001f4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x7001F4u;
    SET_GPR_U32(ctx, 31, 0x7001FCu);
    ctx->pc = 0x7001F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7001F4u;
    // 0x7001f8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x7001F4u, 0x7001FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7001FCu;
label_7001fc:
    // 0x7001fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7001fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x700200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700204: 0x3e00008  jr          $ra
    ctx->pc = 0x700204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700204u;
        // 0x700208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70020Cu;
    // 0x70020c: 0x0  nop
    ctx->pc = 0x70020cu;
    // NOP
    // 0x700210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x700210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x700214: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x700214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x700218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x700218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70021c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x70021cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x700220: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x700220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x700224: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x700224u;
    SET_GPR_U32(ctx, 31, 0x70022Cu);
    ctx->pc = 0x700228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700224u;
    // 0x700228: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x700224u, 0x70022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70022Cu;
label_70022c:
    // 0x70022c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x70022Cu;
    {
        const bool branch_taken_0x70022c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70022Cu;
        // 0x700230: 0x9603e398  lhu         $v1, -0x1C68($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294960024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70022c) {
            ctx->pc = 0x70027Cu;
            goto label_70027c;
        }
    }
    ctx->pc = 0x700234u;
    // 0x700234: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x700234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x700238: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x700238u;
    {
        const bool branch_taken_0x700238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700238u;
        // 0x70023c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700238) {
            ctx->pc = 0x70027Cu;
            goto label_70027c;
        }
    }
    ctx->pc = 0x700240u;
    // 0x700240: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x700240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x700244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700248: 0x24a53558  addiu       $a1, $a1, 0x3558
    ctx->pc = 0x700248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13656));
    // 0x70024c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x70024cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x700250u;
    SET_GPR_U32(ctx, 31, 0x700258u);
    ctx->pc = 0x700254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700250u;
    // 0x700254: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x700250u, 0x700258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700258u;
label_700258:
    // 0x700258: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x700258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x70025c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70025Cu;
    {
        const bool branch_taken_0x70025c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x700260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70025Cu;
        // 0x700260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70025c) {
            ctx->pc = 0x700274u;
            goto label_700274;
        }
    }
    ctx->pc = 0x700264u;
    // 0x700264: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x700264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700268: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x700268u;
    {
        const bool branch_taken_0x700268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700268u;
        // 0x70026c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700268) {
            ctx->pc = 0x700274u;
            goto label_700274;
        }
    }
    ctx->pc = 0x700270u;
    // 0x700270: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x700270u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_700274:
    // 0x700274: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x700274u;
    {
        const bool branch_taken_0x700274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700274u;
        // 0x700278: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700274) {
            ctx->pc = 0x700280u;
            goto label_700280;
        }
    }
    ctx->pc = 0x70027Cu;
label_70027c:
    // 0x70027c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x70027cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_700280:
    // 0x700280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x700280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x700284: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x700284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x700288: 0x3e00008  jr          $ra
    ctx->pc = 0x700288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700288u;
        // 0x70028c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700290u;
    // 0x700290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x700290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x700294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x700294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x700298: 0xc1c0100  jal         func_700400
    ctx->pc = 0x700298u;
    SET_GPR_U32(ctx, 31, 0x7002A0u);
    ctx->pc = 0x700400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700400u, 0x700298u, 0x7002A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7002A0u;
label_7002a0:
    // 0x7002a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7002a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7002a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7002A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7002A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7002A4u;
        // 0x7002a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7002A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7002ACu;
    // 0x7002ac: 0x0  nop
    ctx->pc = 0x7002acu;
    // NOP
    // 0x7002b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7002b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7002b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7002b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7002b8: 0xc1c0130  jal         func_7004C0
    ctx->pc = 0x7002B8u;
    SET_GPR_U32(ctx, 31, 0x7002C0u);
    ctx->pc = 0x7004C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7004C0u, 0x7002B8u, 0x7002C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7002C0u;
label_7002c0:
    // 0x7002c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7002c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7002c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7002C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7002C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7002C4u;
        // 0x7002c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7002C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7002CCu;
    // 0x7002cc: 0x0  nop
    ctx->pc = 0x7002ccu;
    // NOP
    // 0x7002d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7002D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7002D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7002D0u;
        // 0x7002d4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7002D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7002D8u;
    // 0x7002d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7002D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7002DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7002D8u;
        // 0x7002dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7002D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7002E0u;
    // 0x7002e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7002E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7002E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7002E8u;
    // 0x7002e8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x7002e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7002ec: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7002ECu;
    {
        const bool branch_taken_0x7002ec = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7002F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7002ECu;
        // 0x7002f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7002ec) {
            ctx->pc = 0x700310u;
            goto label_700310;
        }
    }
    ctx->pc = 0x7002F4u;
    // 0x7002f4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x7002f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x7002f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7002F8u;
    {
        const bool branch_taken_0x7002f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7002FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7002F8u;
        // 0x7002fc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7002f8) {
            ctx->pc = 0x700310u;
            goto label_700310;
        }
    }
    ctx->pc = 0x700300u;
    // 0x700300: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x700300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x700304: 0x24428438  addiu       $v0, $v0, -0x7BC8
    ctx->pc = 0x700304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935608));
    // 0x700308: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x700308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x70030c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x70030cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_700310:
    // 0x700310: 0x3e00008  jr          $ra
    ctx->pc = 0x700310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700310u;
        // 0x700314: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700318u;
    // 0x700318: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x700318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70031c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70031cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x700320: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x700320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x700324: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x700324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700328: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x700328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x70032c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x70032cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x700330: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x700330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x700334: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x700334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700338: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x700338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x70033c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x70033cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700340: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x700340u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x700344: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x700344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x700348: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x700348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x70034c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x70034cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x700350: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x700350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x700354: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x700354u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x700358: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x700358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x70035c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x70035cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x700360: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x700360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x700364: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x700364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x700368: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x700368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x70036c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x70036cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x700370: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x700370u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x700374: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x700374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x700378: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x700378u;
    SET_GPR_U32(ctx, 31, 0x700380u);
    ctx->pc = 0x70037Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700378u;
    // 0x70037c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x700378u, 0x700380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700380u;
label_700380:
    // 0x700380: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x700380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x700384: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x700384u;
    {
        const bool branch_taken_0x700384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x700388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700384u;
        // 0x700388: 0x2a020004  slti        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x700384) {
            ctx->pc = 0x7003BCu;
            goto label_7003bc;
        }
    }
    ctx->pc = 0x70038Cu;
    // 0x70038c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x70038Cu;
    {
        const bool branch_taken_0x70038c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x700390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70038Cu;
        // 0x700390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70038c) {
            ctx->pc = 0x7003DCu;
            goto label_7003dc;
        }
    }
    ctx->pc = 0x700394u;
    // 0x700394: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x700394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700398: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x700398u;
    {
        const bool branch_taken_0x700398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x70039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700398u;
        // 0x70039c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700398) {
            ctx->pc = 0x7003E0u;
            goto label_7003e0;
        }
    }
    ctx->pc = 0x7003A0u;
    // 0x7003a0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7003a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7003a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7003a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7003a8: 0x8c448448  lw          $a0, -0x7BB8($v0)
    ctx->pc = 0x7003a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938448u));
    // 0x7003ac: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x7003ACu;
    SET_GPR_U32(ctx, 31, 0x7003B4u);
    ctx->pc = 0x7003B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7003ACu;
    // 0x7003b0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x7003ACu, 0x7003B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7003B4u;
label_7003b4:
    // 0x7003b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7003B4u;
    {
        const bool branch_taken_0x7003b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7003B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7003B4u;
        // 0x7003b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7003b4) {
            ctx->pc = 0x7003DCu;
            goto label_7003dc;
        }
    }
    ctx->pc = 0x7003BCu;
label_7003bc:
    // 0x7003bc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7003bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7003c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7003c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7003c4: 0x8c478444  lw          $a3, -0x7BBC($v0)
    ctx->pc = 0x7003c4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x938444u));
    // 0x7003c8: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x7003c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x7003cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7003ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7003d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7003D0u;
    SET_GPR_U32(ctx, 31, 0x7003D8u);
    ctx->pc = 0x7003D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7003D0u;
    // 0x7003d4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7003D0u, 0x7003D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7003D8u;
label_7003d8:
    // 0x7003d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7003d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7003dc:
    // 0x7003dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7003dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7003e0:
    // 0x7003e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7003E0u;
    SET_GPR_U32(ctx, 31, 0x7003E8u);
    ctx->pc = 0x7003E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7003E0u;
    // 0x7003e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7003E0u, 0x7003E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7003E8u;
label_7003e8:
    // 0x7003e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7003e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7003ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7003ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7003f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7003f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7003f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7003f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7003f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7003F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7003FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7003F8u;
        // 0x7003fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7003F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700400u;
}
