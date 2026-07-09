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

// Function: FUN_005c2068
// Address: 0x5c2068 - 0x5c21c0
void FUN_005c2068_0x5c2068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c2068_0x5c2068");
#endif

    switch (ctx->pc) {
        case 0x5c2080u: goto label_5c2080;
        case 0x5c2098u: goto label_5c2098;
        case 0x5c20c4u: goto label_5c20c4;
        case 0x5c20ccu: goto label_5c20cc;
        case 0x5c20e8u: goto label_5c20e8;
        case 0x5c2108u: goto label_5c2108;
        case 0x5c2130u: goto label_5c2130;
        case 0x5c2154u: goto label_5c2154;
        case 0x5c217cu: goto label_5c217c;
        case 0x5c218cu: goto label_5c218c;
        case 0x5c219cu: goto label_5c219c;
        default: break;
    }

    ctx->pc = 0x5c2068u;

    // 0x5c2068: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c2068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c206c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c206cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c2070: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c2070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c2074: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5c2074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5c2078: 0xc12ad50  jal         func_4AB540
    ctx->pc = 0x5C2078u;
    SET_GPR_U32(ctx, 31, 0x5C2080u);
    ctx->pc = 0x5C207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2078u;
    // 0x5c207c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB540u, 0x5C2078u, 0x5C2080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2080u;
label_5c2080:
    // 0x5c2080: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x5c2080u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5c2084: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c2084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c2088: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x5C2088u;
    {
        const bool branch_taken_0x5c2088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2088u;
        // 0x5c208c: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2088) {
            ctx->pc = 0x5C21ACu;
            goto label_5c21ac;
        }
    }
    ctx->pc = 0x5C2090u;
    // 0x5c2090: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5C2090u;
    SET_GPR_U32(ctx, 31, 0x5C2098u);
    ctx->pc = 0x5C2094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2090u;
    // 0x5c2094: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5C2090u, 0x5C2098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2098u;
label_5c2098:
    // 0x5c2098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c2098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c209c: 0x12000043  beqz        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x5C209Cu;
    {
        const bool branch_taken_0x5c209c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C209Cu;
        // 0x5c20a0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c209c) {
            ctx->pc = 0x5C21ACu;
            goto label_5c21ac;
        }
    }
    ctx->pc = 0x5C20A4u;
    // 0x5c20a4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C20A4u;
    {
        const bool branch_taken_0x5c20a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C20A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C20A4u;
        // 0x5c20a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c20a4) {
            ctx->pc = 0x5C20BCu;
            goto label_5c20bc;
        }
    }
    ctx->pc = 0x5C20ACu;
    // 0x5c20ac: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5C20ACu;
    {
        const bool branch_taken_0x5c20ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c20ac) {
            ctx->pc = 0x5C214Cu;
            goto label_5c214c;
        }
    }
    ctx->pc = 0x5C20B4u;
    // 0x5c20b4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5C20B4u;
    {
        const bool branch_taken_0x5c20b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c20b4) {
            ctx->pc = 0x5C216Cu;
            goto label_5c216c;
        }
    }
    ctx->pc = 0x5C20BCu;
label_5c20bc:
    // 0x5c20bc: 0xc170454  jal         func_5C1150
    ctx->pc = 0x5C20BCu;
    SET_GPR_U32(ctx, 31, 0x5C20C4u);
    ctx->pc = 0x5C1150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1150u, 0x5C20BCu, 0x5C20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C20C4u;
label_5c20c4:
    // 0x5c20c4: 0xc129982  jal         func_4A6608
    ctx->pc = 0x5C20C4u;
    SET_GPR_U32(ctx, 31, 0x5C20CCu);
    ctx->pc = 0x4A6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6608u, 0x5C20C4u, 0x5C20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C20CCu;
label_5c20cc:
    // 0x5c20cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C20CCu;
    {
        const bool branch_taken_0x5c20cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c20cc) {
            ctx->pc = 0x5C20D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C20CCu;
            // 0x5c20d0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C20F4u;
            goto label_5c20f4;
        }
    }
    ctx->pc = 0x5C20D4u;
    // 0x5c20d4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5c20d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5c20d8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x5c20d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c20dc: 0x8e0600ec  lw          $a2, 0xEC($s0)
    ctx->pc = 0x5c20dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x5c20e0: 0xc12a128  jal         func_4A84A0
    ctx->pc = 0x5C20E0u;
    SET_GPR_U32(ctx, 31, 0x5C20E8u);
    ctx->pc = 0x5C20E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C20E0u;
    // 0x5c20e4: 0x2484e556  addiu       $a0, $a0, -0x1AAA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960470));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A84A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A84A0u, 0x5C20E0u, 0x5C20E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C20E8u;
label_5c20e8:
    // 0x5c20e8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5C20E8u;
    {
        const bool branch_taken_0x5c20e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c20e8) {
            ctx->pc = 0x5C216Cu;
            goto label_5c216c;
        }
    }
    ctx->pc = 0x5C20F0u;
    // 0x5c20f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5c20f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5c20f4:
    // 0x5c20f4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5c20f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5c20f8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C20F8u;
    {
        const bool branch_taken_0x5c20f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C20F8u;
        // 0x5c20fc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c20f8) {
            ctx->pc = 0x5C2110u;
            goto label_5c2110;
        }
    }
    ctx->pc = 0x5C2100u;
    // 0x5c2100: 0xc17046e  jal         func_5C11B8
    ctx->pc = 0x5C2100u;
    SET_GPR_U32(ctx, 31, 0x5C2108u);
    ctx->pc = 0x5C2104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2100u;
    // 0x5c2104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C11B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C11B8u, 0x5C2100u, 0x5C2108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2108u;
label_5c2108:
    // 0x5c2108: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C2108u;
    {
        const bool branch_taken_0x5c2108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c2108) {
            ctx->pc = 0x5C210Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C2108u;
            // 0x5c210c: 0x920201d0  lbu         $v0, 0x1D0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2120u;
            goto label_5c2120;
        }
    }
    ctx->pc = 0x5C2110u;
label_5c2110:
    // 0x5c2110: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c2110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x5c2114: 0x34420044  ori         $v0, $v0, 0x44
    ctx->pc = 0x5c2114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    // 0x5c2118: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c2118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x5c211c: 0x920201d0  lbu         $v0, 0x1D0($s0)
    ctx->pc = 0x5c211cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 464)));
label_5c2120:
    // 0x5c2120: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C2120u;
    {
        const bool branch_taken_0x5c2120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c2120) {
            ctx->pc = 0x5C2124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C2120u;
            // 0x5c2124: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2144u;
            goto label_5c2144;
        }
    }
    ctx->pc = 0x5C2128u;
    // 0x5c2128: 0xc129982  jal         func_4A6608
    ctx->pc = 0x5C2128u;
    SET_GPR_U32(ctx, 31, 0x5C2130u);
    ctx->pc = 0x4A6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6608u, 0x5C2128u, 0x5C2130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2130u;
label_5c2130:
    // 0x5c2130: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C2130u;
    {
        const bool branch_taken_0x5c2130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2130u;
        // 0x5c2134: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2130) {
            ctx->pc = 0x5C2144u;
            goto label_5c2144;
        }
    }
    ctx->pc = 0x5C2138u;
    // 0x5c2138: 0x34420044  ori         $v0, $v0, 0x44
    ctx->pc = 0x5c2138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    // 0x5c213c: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c213cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x5c2140: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c2140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
label_5c2144:
    // 0x5c2144: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C2144u;
    {
        const bool branch_taken_0x5c2144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2144u;
        // 0x5c2148: 0x34421000  ori         $v0, $v0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2144) {
            ctx->pc = 0x5C2168u;
            goto label_5c2168;
        }
    }
    ctx->pc = 0x5C214Cu;
label_5c214c:
    // 0x5c214c: 0xc17069a  jal         func_5C1A68
    ctx->pc = 0x5C214Cu;
    SET_GPR_U32(ctx, 31, 0x5C2154u);
    ctx->pc = 0x5C2150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C214Cu;
    // 0x5c2150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1A68u, 0x5C214Cu, 0x5C2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2154u;
label_5c2154:
    // 0x5c2154: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C2154u;
    {
        const bool branch_taken_0x5c2154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c2154) {
            ctx->pc = 0x5C216Cu;
            goto label_5c216c;
        }
    }
    ctx->pc = 0x5C215Cu;
    // 0x5c215c: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c215cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x5c2160: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5c2160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c2164: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x5c2164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
label_5c2168:
    // 0x5c2168: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c2168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
label_5c216c:
    // 0x5c216c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C216Cu;
    {
        const bool branch_taken_0x5c216c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c216c) {
            ctx->pc = 0x5C2184u;
            goto label_5c2184;
        }
    }
    ctx->pc = 0x5C2174u;
    // 0x5c2174: 0xc170422  jal         func_5C1088
    ctx->pc = 0x5C2174u;
    SET_GPR_U32(ctx, 31, 0x5C217Cu);
    ctx->pc = 0x5C2178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2174u;
    // 0x5c2178: 0x93a40004  lbu         $a0, 0x4($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1088u, 0x5C2174u, 0x5C217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C217Cu;
label_5c217c:
    // 0x5c217c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C217Cu;
    {
        const bool branch_taken_0x5c217c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C217Cu;
        // 0x5c2180: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c217c) {
            ctx->pc = 0x5C21B0u;
            goto label_5c21b0;
        }
    }
    ctx->pc = 0x5C2184u;
label_5c2184:
    // 0x5c2184: 0xc1293b6  jal         func_4A4ED8
    ctx->pc = 0x5C2184u;
    SET_GPR_U32(ctx, 31, 0x5C218Cu);
    ctx->pc = 0x5C2188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2184u;
    // 0x5c2188: 0x93a40004  lbu         $a0, 0x4($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4ED8u, 0x5C2184u, 0x5C218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C218Cu;
label_5c218c:
    // 0x5c218c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C218Cu;
    {
        const bool branch_taken_0x5c218c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c218c) {
            ctx->pc = 0x5C2190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C218Cu;
            // 0x5c2190: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C21A4u;
            goto label_5c21a4;
        }
    }
    ctx->pc = 0x5C2194u;
    // 0x5c2194: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5C2194u;
    SET_GPR_U32(ctx, 31, 0x5C219Cu);
    ctx->pc = 0x5C2198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2194u;
    // 0x5c2198: 0x93a40004  lbu         $a0, 0x4($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5C2194u, 0x5C219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C219Cu;
label_5c219c:
    // 0x5c219c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C219Cu;
    {
        const bool branch_taken_0x5c219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C219Cu;
        // 0x5c21a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c219c) {
            ctx->pc = 0x5C21B0u;
            goto label_5c21b0;
        }
    }
    ctx->pc = 0x5C21A4u;
label_5c21a4:
    // 0x5c21a4: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x5c21a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x5c21a8: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5c21a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
label_5c21ac:
    // 0x5c21ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c21acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5c21b0:
    // 0x5c21b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c21b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c21b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5c21b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c21b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C21B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C21B8u;
        // 0x5c21bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C21B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C21C0u;
}
