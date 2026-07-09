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

// Function: FUN_002884b0
// Address: 0x2884b0 - 0x288610
void FUN_002884b0_0x2884b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002884b0_0x2884b0");
#endif

    switch (ctx->pc) {
        case 0x288500u: goto label_288500;
        case 0x288518u: goto label_288518;
        case 0x288538u: goto label_288538;
        case 0x288564u: goto label_288564;
        case 0x288594u: goto label_288594;
        case 0x2885a8u: goto label_2885a8;
        case 0x2885bcu: goto label_2885bc;
        case 0x2885d0u: goto label_2885d0;
        case 0x2885f0u: goto label_2885f0;
        case 0x2885f8u: goto label_2885f8;
        default: break;
    }

    ctx->pc = 0x2884b0u;

    // 0x2884b0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x2884b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x2884b4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2884b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2884b8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x2884b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x2884bc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2884bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2884c0: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x2884c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x2884c4: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x2884c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x2884c8: 0xafa300f8  sw          $v1, 0xF8($sp)
    ctx->pc = 0x2884c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 3));
    // 0x2884cc: 0xa3a000f0  sb          $zero, 0xF0($sp)
    ctx->pc = 0x2884ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 0));
    // 0x2884d0: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2884D0u;
    {
        const bool branch_taken_0x2884d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2884D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2884D0u;
        // 0x2884d4: 0xafa300f4  sw          $v1, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2884d0) {
            ctx->pc = 0x28856Cu;
            goto label_28856c;
        }
    }
    ctx->pc = 0x2884D8u;
    // 0x2884d8: 0x8f82f780  lw          $v0, -0x880($gp)
    ctx->pc = 0x2884d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965120)));
    // 0x2884dc: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2884dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2884e0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2884E0u;
    {
        const bool branch_taken_0x2884e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2884E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2884E0u;
        // 0x2884e4: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2884e0) {
            ctx->pc = 0x288500u;
            goto label_288500;
        }
    }
    ctx->pc = 0x2884E8u;
    // 0x2884e8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2884e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2884ec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2884ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2884f0: 0x24a55068  addiu       $a1, $a1, 0x5068
    ctx->pc = 0x2884f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20584));
    // 0x2884f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2884f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2884f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2884F8u;
    SET_GPR_U32(ctx, 31, 0x288500u);
    ctx->pc = 0x2884FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2884F8u;
    // 0x2884fc: 0x27a600f4  addiu       $a2, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2884F8u, 0x288500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288500u;
label_288500:
    // 0x288500: 0x8fa700f4  lw          $a3, 0xF4($sp)
    ctx->pc = 0x288500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x288504: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x288504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x288508: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x288508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x28850c: 0x24a550a0  addiu       $a1, $a1, 0x50A0
    ctx->pc = 0x28850cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20640));
    // 0x288510: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x288510u;
    SET_GPR_U32(ctx, 31, 0x288518u);
    ctx->pc = 0x288514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288510u;
    // 0x288514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x288510u, 0x288518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288518u;
label_288518:
    // 0x288518: 0x27b000f0  addiu       $s0, $sp, 0xF0
    ctx->pc = 0x288518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x28851c: 0x8f84f778  lw          $a0, -0x888($gp)
    ctx->pc = 0x28851cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    // 0x288520: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x288520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x288524: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x288524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288528: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x288528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28852c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x28852cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288530: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x288530u;
    SET_GPR_U32(ctx, 31, 0x288538u);
    ctx->pc = 0x288534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288530u;
    // 0x288534: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x288530u, 0x288538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288538u;
label_288538:
    // 0x288538: 0x93a200f0  lbu         $v0, 0xF0($sp)
    ctx->pc = 0x288538u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x28853c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28853cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288540: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x288540u;
    {
        const bool branch_taken_0x288540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x288540) {
            ctx->pc = 0x288544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288540u;
            // 0x288544: 0xa3a300f0  sb          $v1, 0xF0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28856Cu;
            goto label_28856c;
        }
    }
    ctx->pc = 0x288548u;
    // 0x288548: 0x8f84f778  lw          $a0, -0x888($gp)
    ctx->pc = 0x288548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    // 0x28854c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x28854cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288550: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x288550u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x288554: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x288554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288558: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x288558u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28855c: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x28855Cu;
    SET_GPR_U32(ctx, 31, 0x288564u);
    ctx->pc = 0x288560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28855Cu;
    // 0x288560: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x28855Cu, 0x288564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288564u;
label_288564:
    // 0x288564: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x288564u;
    {
        const bool branch_taken_0x288564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288564u;
        // 0x288568: 0x93a200f0  lbu         $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288564) {
            ctx->pc = 0x288570u;
            goto label_288570;
        }
    }
    ctx->pc = 0x28856Cu;
label_28856c:
    // 0x28856c: 0x93a200f0  lbu         $v0, 0xF0($sp)
    ctx->pc = 0x28856cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
label_288570:
    // 0x288570: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x288570u;
    {
        const bool branch_taken_0x288570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x288574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288570u;
        // 0x288574: 0x93a200f0  lbu         $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288570) {
            ctx->pc = 0x2885FCu;
            goto label_2885fc;
        }
    }
    ctx->pc = 0x288578u;
    // 0x288578: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x288578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x28857c: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x28857cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x288580: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x288580u;
    {
        const bool branch_taken_0x288580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x288584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288580u;
        // 0x288584: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288580) {
            ctx->pc = 0x2885F8u;
            goto label_2885f8;
        }
    }
    ctx->pc = 0x288588u;
    // 0x288588: 0x8f84f778  lw          $a0, -0x888($gp)
    ctx->pc = 0x288588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    // 0x28858c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x28858Cu;
    SET_GPR_U32(ctx, 31, 0x288594u);
    ctx->pc = 0x288590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28858Cu;
    // 0x288590: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x28858Cu, 0x288594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288594u;
label_288594:
    // 0x288594: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x288594u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x288598: 0x8f84f77c  lw          $a0, -0x884($gp)
    ctx->pc = 0x288598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    // 0x28859c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28859cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2885a0: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2885A0u;
    SET_GPR_U32(ctx, 31, 0x2885A8u);
    ctx->pc = 0x2885A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2885A0u;
    // 0x2885a4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2885A0u, 0x2885A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2885A8u;
label_2885a8:
    // 0x2885a8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2885a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2885ac: 0x8f84f77c  lw          $a0, -0x884($gp)
    ctx->pc = 0x2885acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    // 0x2885b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2885b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2885b4: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x2885B4u;
    SET_GPR_U32(ctx, 31, 0x2885BCu);
    ctx->pc = 0x2885B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2885B4u;
    // 0x2885b8: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x2885B4u, 0x2885BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2885BCu;
label_2885bc:
    // 0x2885bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2885bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2885c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2885c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2885c4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2885c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2885c8: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2885C8u;
    SET_GPR_U32(ctx, 31, 0x2885D0u);
    ctx->pc = 0x2885CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2885C8u;
    // 0x2885cc: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2885C8u, 0x2885D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2885D0u;
label_2885d0:
    // 0x2885d0: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x2885d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x2885d4: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x2885d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2885d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2885D8u;
    {
        const bool branch_taken_0x2885d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2885DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2885D8u;
        // 0x2885dc: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2885d8) {
            ctx->pc = 0x2885F8u;
            goto label_2885f8;
        }
    }
    ctx->pc = 0x2885E0u;
    // 0x2885e0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2885e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2885e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2885e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2885e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2885E8u;
    SET_GPR_U32(ctx, 31, 0x2885F0u);
    ctx->pc = 0x2885ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2885E8u;
    // 0x2885ec: 0x24a550d8  addiu       $a1, $a1, 0x50D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2885E8u, 0x2885F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2885F0u;
label_2885f0:
    // 0x2885f0: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x2885F0u;
    SET_GPR_U32(ctx, 31, 0x2885F8u);
    ctx->pc = 0x2885F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2885F0u;
    // 0x2885f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x2885F0u, 0x2885F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2885F8u;
label_2885f8:
    // 0x2885f8: 0x93a200f0  lbu         $v0, 0xF0($sp)
    ctx->pc = 0x2885f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
label_2885fc:
    // 0x2885fc: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x2885fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x288600: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x288600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x288604: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x288604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x288608: 0x3e00008  jr          $ra
    ctx->pc = 0x288608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288608u;
        // 0x28860c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288610u;
}
