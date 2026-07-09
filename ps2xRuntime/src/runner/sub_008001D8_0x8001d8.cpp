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

// Function: sub_008001D8
// Address: 0x8001d8 - 0x8003b0
void sub_008001D8_0x8001d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008001D8_0x8001d8");
#endif

    switch (ctx->pc) {
        case 0x800218u: goto label_800218;
        case 0x80026cu: goto label_80026c;
        case 0x800290u: goto label_800290;
        case 0x80029cu: goto label_80029c;
        case 0x8002d0u: goto label_8002d0;
        case 0x8002f8u: goto label_8002f8;
        case 0x800304u: goto label_800304;
        case 0x80033cu: goto label_80033c;
        case 0x800368u: goto label_800368;
        case 0x80037cu: goto label_80037c;
        case 0x80038cu: goto label_80038c;
        default: break;
    }

    ctx->pc = 0x8001d8u;

    // 0x8001d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8001d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8001dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x8001dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x8001e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x8001e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x8001e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x8001e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8001e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x8001e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x8001ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x8001ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8001f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x8001f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x8001f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x8001f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x8001f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8001f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8001fc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x8001fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x800200: 0x2462ffd5  addiu       $v0, $v1, -0x2B
    ctx->pc = 0x800200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967253));
    // 0x800204: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x800204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x800208: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x800208u;
    {
        const bool branch_taken_0x800208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800208u;
        // 0x80020c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800208) {
            ctx->pc = 0x800220u;
            goto label_800220;
        }
    }
    ctx->pc = 0x800210u;
    // 0x800210: 0xc1fffce  jal         func_7FFF38
    ctx->pc = 0x800210u;
    SET_GPR_U32(ctx, 31, 0x800218u);
    ctx->pc = 0x7FFF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FFF38u, 0x800210u, 0x800218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800218u;
label_800218:
    // 0x800218: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x800218u;
    {
        const bool branch_taken_0x800218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800218u;
        // 0x80021c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800218) {
            ctx->pc = 0x80036Cu;
            goto label_80036c;
        }
    }
    ctx->pc = 0x800220u;
label_800220:
    // 0x800220: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x800220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x800224: 0x1462004b  bne         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x800224u;
    {
        const bool branch_taken_0x800224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x800228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800224u;
        // 0x800228: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800224) {
            ctx->pc = 0x800354u;
            goto label_800354;
        }
    }
    ctx->pc = 0x80022Cu;
    // 0x80022c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x80022cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x800230: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x800230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800234: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x800234u;
    {
        const bool branch_taken_0x800234 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x800238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800234u;
        // 0x800238: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800234) {
            ctx->pc = 0x800240u;
            goto label_800240;
        }
    }
    ctx->pc = 0x80023Cu;
    // 0x80023c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x80023cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_800240:
    // 0x800240: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x800240u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x800244: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x800244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x800248: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x800248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x80024c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80024cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800250: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800254: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x800254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x800258: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x800258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80025c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80025cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x800260: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x800260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x800264: 0xc200600  jal         func_801800
    ctx->pc = 0x800264u;
    SET_GPR_U32(ctx, 31, 0x80026Cu);
    ctx->pc = 0x800268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800264u;
    // 0x800268: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800264u, 0x80026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80026Cu;
label_80026c:
    // 0x80026c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x80026cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x800270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x800270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800274: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800278: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x800278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x80027c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x80027cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x800280: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x800280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x800284: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x800284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x800288: 0xc200600  jal         func_801800
    ctx->pc = 0x800288u;
    SET_GPR_U32(ctx, 31, 0x800290u);
    ctx->pc = 0x80028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800288u;
    // 0x80028c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800288u, 0x800290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800290u;
label_800290:
    // 0x800290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x800290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800294: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x800294u;
    SET_GPR_U32(ctx, 31, 0x80029Cu);
    ctx->pc = 0x800298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800294u;
    // 0x800298: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x800294u, 0x80029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80029Cu;
label_80029c:
    // 0x80029c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x80029cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8002a0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x8002a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8002a4: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x8002a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x8002a8: 0x54620018  bnel        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8002A8u;
    {
        const bool branch_taken_0x8002a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8002a8) {
            ctx->pc = 0x8002ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8002A8u;
            // 0x8002ac: 0xae720010  sw          $s2, 0x10($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80030Cu;
            goto label_80030c;
        }
    }
    ctx->pc = 0x8002B0u;
    // 0x8002b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x8002b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x8002b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8002b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8002b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8002b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8002bc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x8002bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8002c0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x8002c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x8002c4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x8002c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8002c8: 0xc200600  jal         func_801800
    ctx->pc = 0x8002C8u;
    SET_GPR_U32(ctx, 31, 0x8002D0u);
    ctx->pc = 0x8002CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8002C8u;
    // 0x8002cc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8002C8u, 0x8002D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8002D0u;
label_8002d0:
    // 0x8002d0: 0xae72000c  sw          $s2, 0xC($s3)
    ctx->pc = 0x8002d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 18));
    // 0x8002d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8002d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8002d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8002d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8002dc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x8002dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8002e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8002e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8002e4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x8002e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8002e8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x8002e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x8002ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x8002ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8002f0: 0xc200600  jal         func_801800
    ctx->pc = 0x8002F0u;
    SET_GPR_U32(ctx, 31, 0x8002F8u);
    ctx->pc = 0x8002F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8002F0u;
    // 0x8002f4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8002F0u, 0x8002F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8002F8u;
label_8002f8:
    // 0x8002f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8002f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8002fc: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x8002FCu;
    SET_GPR_U32(ctx, 31, 0x800304u);
    ctx->pc = 0x800300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8002FCu;
    // 0x800300: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x8002FCu, 0x800304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800304u;
label_800304:
    // 0x800304: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x800304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800308: 0xae720010  sw          $s2, 0x10($s3)
    ctx->pc = 0x800308u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 18));
label_80030c:
    // 0x80030c: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x80030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x800310: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x800310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x800314: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x800314u;
    {
        const bool branch_taken_0x800314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x800314) {
            ctx->pc = 0x800318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800314u;
            // 0x800318: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800344u;
            goto label_800344;
        }
    }
    ctx->pc = 0x80031Cu;
    // 0x80031c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x80031cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x800320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x800320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800324: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800328: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x800328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80032c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80032cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x800330: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x800330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x800334: 0xc200600  jal         func_801800
    ctx->pc = 0x800334u;
    SET_GPR_U32(ctx, 31, 0x80033Cu);
    ctx->pc = 0x800338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800334u;
    // 0x800338: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800334u, 0x80033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80033Cu;
label_80033c:
    // 0x80033c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x80033Cu;
    {
        const bool branch_taken_0x80033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80033Cu;
        // 0x800340: 0xae600018  sw          $zero, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80033c) {
            ctx->pc = 0x80036Cu;
            goto label_80036c;
        }
    }
    ctx->pc = 0x800344u;
label_800344:
    // 0x800344: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x800344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800348: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x800348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80034c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x80034Cu;
    {
        const bool branch_taken_0x80034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80034Cu;
        // 0x800350: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80034c) {
            ctx->pc = 0x800360u;
            goto label_800360;
        }
    }
    ctx->pc = 0x800354u;
label_800354:
    // 0x800354: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x800354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800358: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x800358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80035c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80035cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_800360:
    // 0x800360: 0xc1ffb5a  jal         func_7FED68
    ctx->pc = 0x800360u;
    SET_GPR_U32(ctx, 31, 0x800368u);
    ctx->pc = 0x7FED68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FED68u, 0x800360u, 0x800368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800368u;
label_800368:
    // 0x800368: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x800368u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80036c:
    // 0x80036c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x80036cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800370: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x800370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800374: 0xc1ffe48  jal         func_7FF920
    ctx->pc = 0x800374u;
    SET_GPR_U32(ctx, 31, 0x80037Cu);
    ctx->pc = 0x800378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800374u;
    // 0x800378: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF920u, 0x800374u, 0x80037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80037Cu;
label_80037c:
    // 0x80037c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80037cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800380: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x800380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800384: 0xc1ffe1e  jal         func_7FF878
    ctx->pc = 0x800384u;
    SET_GPR_U32(ctx, 31, 0x80038Cu);
    ctx->pc = 0x800388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800384u;
    // 0x800388: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF878u, 0x800384u, 0x80038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80038Cu;
label_80038c:
    // 0x80038c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x80038cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x800390: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x800390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x800394: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x800394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x800398: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x800398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80039c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x80039cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8003a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8003a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8003a4: 0x3e00008  jr          $ra
    ctx->pc = 0x8003A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8003A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8003A4u;
        // 0x8003a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8003A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8003ACu;
    // 0x8003ac: 0x0  nop
    ctx->pc = 0x8003acu;
    // NOP
}
