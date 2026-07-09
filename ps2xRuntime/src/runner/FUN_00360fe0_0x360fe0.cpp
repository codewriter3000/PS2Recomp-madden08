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

// Function: FUN_00360fe0
// Address: 0x360fe0 - 0x3612e4
void FUN_00360fe0_0x360fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00360fe0_0x360fe0");
#endif

    switch (ctx->pc) {
        case 0x361060u: goto label_361060;
        case 0x361074u: goto label_361074;
        case 0x361088u: goto label_361088;
        case 0x36109cu: goto label_36109c;
        case 0x3610b0u: goto label_3610b0;
        case 0x3610c4u: goto label_3610c4;
        case 0x3610d8u: goto label_3610d8;
        case 0x3610ecu: goto label_3610ec;
        case 0x361100u: goto label_361100;
        case 0x361130u: goto label_361130;
        case 0x361144u: goto label_361144;
        case 0x361160u: goto label_361160;
        case 0x361174u: goto label_361174;
        case 0x361188u: goto label_361188;
        case 0x36119cu: goto label_36119c;
        case 0x3611b0u: goto label_3611b0;
        case 0x3611c4u: goto label_3611c4;
        case 0x3611d8u: goto label_3611d8;
        case 0x3611ecu: goto label_3611ec;
        case 0x361200u: goto label_361200;
        case 0x361214u: goto label_361214;
        case 0x361228u: goto label_361228;
        case 0x36123cu: goto label_36123c;
        case 0x361250u: goto label_361250;
        case 0x361264u: goto label_361264;
        case 0x361270u: goto label_361270;
        case 0x361284u: goto label_361284;
        case 0x361290u: goto label_361290;
        case 0x3612a4u: goto label_3612a4;
        case 0x3612b4u: goto label_3612b4;
        default: break;
    }

    ctx->pc = 0x360fe0u;

    // 0x360fe0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x360fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x360fe4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x360fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x360fe8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x360fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x360fec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x360ff0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x360ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x360ff4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x360ff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x360ff8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x360ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x360ffc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x360ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x361000: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x361000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x361004: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x361004u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x361008: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x361008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x36100c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x36100cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
    // 0x361010: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x361010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x361014: 0x2442a2b0  addiu       $v0, $v0, -0x5D50
    ctx->pc = 0x361014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943408));
    // 0x361018: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x361018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x36101c: 0x2463a290  addiu       $v1, $v1, -0x5D70
    ctx->pc = 0x36101cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943376));
    // 0x361020: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x361020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x361024: 0x2484a270  addiu       $a0, $a0, -0x5D90
    ctx->pc = 0x361024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943344));
    // 0x361028: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x361028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x36102c: 0x24c6a250  addiu       $a2, $a2, -0x5DB0
    ctx->pc = 0x36102cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943312));
    // 0x361030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x361030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x361034: 0x24e7a2d0  addiu       $a3, $a3, -0x5D30
    ctx->pc = 0x361034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943440));
    // 0x361038: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x361038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36103c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x36103cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x361040: 0x8e2800c0  lw          $t0, 0xC0($s1)
    ctx->pc = 0x361040u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x361044: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x361044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x361048: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x361048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
    // 0x36104c: 0xae260014  sw          $a2, 0x14($s1)
    ctx->pc = 0x36104cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 6));
    // 0x361050: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x361050u;
    {
        const bool branch_taken_0x361050 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x361054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361050u;
        // 0x361054: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x361050) {
            ctx->pc = 0x361060u;
            goto label_361060;
        }
    }
    ctx->pc = 0x361058u;
    // 0x361058: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361058u;
    SET_GPR_U32(ctx, 31, 0x361060u);
    ctx->pc = 0x36105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361058u;
    // 0x36105c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361058u, 0x361060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361060u;
label_361060:
    // 0x361060: 0x8e2400b8  lw          $a0, 0xB8($s1)
    ctx->pc = 0x361060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x361064: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361064u;
    {
        const bool branch_taken_0x361064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361064) {
            ctx->pc = 0x361068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361064u;
            // 0x361068: 0x8e2400b4  lw          $a0, 0xB4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361078u;
            goto label_361078;
        }
    }
    ctx->pc = 0x36106Cu;
    // 0x36106c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36106Cu;
    SET_GPR_U32(ctx, 31, 0x361074u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36106Cu, 0x361074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361074u;
label_361074:
    // 0x361074: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x361074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_361078:
    // 0x361078: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361078u;
    {
        const bool branch_taken_0x361078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361078) {
            ctx->pc = 0x36107Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361078u;
            // 0x36107c: 0x8e2400b0  lw          $a0, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36108Cu;
            goto label_36108c;
        }
    }
    ctx->pc = 0x361080u;
    // 0x361080: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361080u;
    SET_GPR_U32(ctx, 31, 0x361088u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361080u, 0x361088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361088u;
label_361088:
    // 0x361088: 0x8e2400b0  lw          $a0, 0xB0($s1)
    ctx->pc = 0x361088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_36108c:
    // 0x36108c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x36108Cu;
    {
        const bool branch_taken_0x36108c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36108c) {
            ctx->pc = 0x361090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36108Cu;
            // 0x361090: 0x8e2400ac  lw          $a0, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610A0u;
            goto label_3610a0;
        }
    }
    ctx->pc = 0x361094u;
    // 0x361094: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361094u;
    SET_GPR_U32(ctx, 31, 0x36109Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361094u, 0x36109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36109Cu;
label_36109c:
    // 0x36109c: 0x8e2400ac  lw          $a0, 0xAC($s1)
    ctx->pc = 0x36109cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_3610a0:
    // 0x3610a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3610A0u;
    {
        const bool branch_taken_0x3610a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3610a0) {
            ctx->pc = 0x3610A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3610A0u;
            // 0x3610a4: 0x8e2400a8  lw          $a0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610B4u;
            goto label_3610b4;
        }
    }
    ctx->pc = 0x3610A8u;
    // 0x3610a8: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3610A8u;
    SET_GPR_U32(ctx, 31, 0x3610B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610A8u, 0x3610B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3610B0u;
label_3610b0:
    // 0x3610b0: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x3610b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_3610b4:
    // 0x3610b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3610B4u;
    {
        const bool branch_taken_0x3610b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3610b4) {
            ctx->pc = 0x3610B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3610B4u;
            // 0x3610b8: 0x8e2400a4  lw          $a0, 0xA4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610C8u;
            goto label_3610c8;
        }
    }
    ctx->pc = 0x3610BCu;
    // 0x3610bc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3610BCu;
    SET_GPR_U32(ctx, 31, 0x3610C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610BCu, 0x3610C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3610C4u;
label_3610c4:
    // 0x3610c4: 0x8e2400a4  lw          $a0, 0xA4($s1)
    ctx->pc = 0x3610c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_3610c8:
    // 0x3610c8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3610C8u;
    {
        const bool branch_taken_0x3610c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3610c8) {
            ctx->pc = 0x3610CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3610C8u;
            // 0x3610cc: 0x8e2400a0  lw          $a0, 0xA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610DCu;
            goto label_3610dc;
        }
    }
    ctx->pc = 0x3610D0u;
    // 0x3610d0: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3610D0u;
    SET_GPR_U32(ctx, 31, 0x3610D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610D0u, 0x3610D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3610D8u;
label_3610d8:
    // 0x3610d8: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x3610d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_3610dc:
    // 0x3610dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3610DCu;
    {
        const bool branch_taken_0x3610dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3610dc) {
            ctx->pc = 0x3610E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3610DCu;
            // 0x3610e0: 0x8e24009c  lw          $a0, 0x9C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610F0u;
            goto label_3610f0;
        }
    }
    ctx->pc = 0x3610E4u;
    // 0x3610e4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3610E4u;
    SET_GPR_U32(ctx, 31, 0x3610ECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610E4u, 0x3610ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3610ECu;
label_3610ec:
    // 0x3610ec: 0x8e24009c  lw          $a0, 0x9C($s1)
    ctx->pc = 0x3610ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
label_3610f0:
    // 0x3610f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3610F0u;
    {
        const bool branch_taken_0x3610f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3610F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3610F0u;
        // 0x3610f4: 0x2630009c  addiu       $s0, $s1, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3610f0) {
            ctx->pc = 0x361100u;
            goto label_361100;
        }
    }
    ctx->pc = 0x3610F8u;
    // 0x3610f8: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3610F8u;
    SET_GPR_U32(ctx, 31, 0x361100u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610F8u, 0x361100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361100u;
label_361100:
    // 0x361100: 0x325e0001  andi        $fp, $s2, 0x1
    ctx->pc = 0x361100u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x361104: 0x26330018  addiu       $s3, $s1, 0x18
    ctx->pc = 0x361104u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x361108: 0x26320078  addiu       $s2, $s1, 0x78
    ctx->pc = 0x361108u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x36110c: 0x3c14008a  lui         $s4, 0x8A
    ctx->pc = 0x36110cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)138 << 16));
    // 0x361110: 0x26350010  addiu       $s5, $s1, 0x10
    ctx->pc = 0x361110u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x361114: 0x2636000c  addiu       $s6, $s1, 0xC
    ctx->pc = 0x361114u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x361118: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x361118u;
    {
        const bool branch_taken_0x361118 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361118u;
        // 0x36111c: 0x3c17008a  lui         $s7, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x361118) {
            ctx->pc = 0x36114Cu;
            goto label_36114c;
        }
    }
    ctx->pc = 0x361120u;
    // 0x361120: 0x5250000b  beql        $s2, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x361120u;
    {
        const bool branch_taken_0x361120 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x361120) {
            ctx->pc = 0x361124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361120u;
            // 0x361124: 0x8e240074  lw          $a0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361150u;
            goto label_361150;
        }
    }
    ctx->pc = 0x361128u;
    // 0x361128: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x361128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x36112c: 0x0  nop
    ctx->pc = 0x36112cu;
    // NOP
label_361130:
    // 0x361130: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x361130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x361134: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x361134u;
    {
        const bool branch_taken_0x361134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361134) {
            ctx->pc = 0x361144u;
            goto label_361144;
        }
    }
    ctx->pc = 0x36113Cu;
    // 0x36113c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36113Cu;
    SET_GPR_U32(ctx, 31, 0x361144u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36113Cu, 0x361144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361144u;
label_361144:
    // 0x361144: 0x5650fffa  bnel        $s2, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x361144u;
    {
        const bool branch_taken_0x361144 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        if (branch_taken_0x361144) {
            ctx->pc = 0x361148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361144u;
            // 0x361148: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_361130;
        }
    }
    ctx->pc = 0x36114Cu;
label_36114c:
    // 0x36114c: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x36114cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_361150:
    // 0x361150: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361150u;
    {
        const bool branch_taken_0x361150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361150) {
            ctx->pc = 0x361154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361150u;
            // 0x361154: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361164u;
            goto label_361164;
        }
    }
    ctx->pc = 0x361158u;
    // 0x361158: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361158u;
    SET_GPR_U32(ctx, 31, 0x361160u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361158u, 0x361160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361160u;
label_361160:
    // 0x361160: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x361160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_361164:
    // 0x361164: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361164u;
    {
        const bool branch_taken_0x361164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361164) {
            ctx->pc = 0x361168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361164u;
            // 0x361168: 0x8e24006c  lw          $a0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361178u;
            goto label_361178;
        }
    }
    ctx->pc = 0x36116Cu;
    // 0x36116c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36116Cu;
    SET_GPR_U32(ctx, 31, 0x361174u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36116Cu, 0x361174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361174u;
label_361174:
    // 0x361174: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x361174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_361178:
    // 0x361178: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361178u;
    {
        const bool branch_taken_0x361178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361178) {
            ctx->pc = 0x36117Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361178u;
            // 0x36117c: 0x8e240068  lw          $a0, 0x68($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36118Cu;
            goto label_36118c;
        }
    }
    ctx->pc = 0x361180u;
    // 0x361180: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361180u;
    SET_GPR_U32(ctx, 31, 0x361188u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361180u, 0x361188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361188u;
label_361188:
    // 0x361188: 0x8e240068  lw          $a0, 0x68($s1)
    ctx->pc = 0x361188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_36118c:
    // 0x36118c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x36118Cu;
    {
        const bool branch_taken_0x36118c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36118c) {
            ctx->pc = 0x361190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36118Cu;
            // 0x361190: 0x8e240064  lw          $a0, 0x64($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611A0u;
            goto label_3611a0;
        }
    }
    ctx->pc = 0x361194u;
    // 0x361194: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361194u;
    SET_GPR_U32(ctx, 31, 0x36119Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361194u, 0x36119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36119Cu;
label_36119c:
    // 0x36119c: 0x8e240064  lw          $a0, 0x64($s1)
    ctx->pc = 0x36119cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_3611a0:
    // 0x3611a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3611A0u;
    {
        const bool branch_taken_0x3611a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611a0) {
            ctx->pc = 0x3611A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611A0u;
            // 0x3611a4: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611B4u;
            goto label_3611b4;
        }
    }
    ctx->pc = 0x3611A8u;
    // 0x3611a8: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3611A8u;
    SET_GPR_U32(ctx, 31, 0x3611B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611A8u, 0x3611B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3611B0u;
label_3611b0:
    // 0x3611b0: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x3611b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_3611b4:
    // 0x3611b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3611B4u;
    {
        const bool branch_taken_0x3611b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611b4) {
            ctx->pc = 0x3611B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611B4u;
            // 0x3611b8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611C8u;
            goto label_3611c8;
        }
    }
    ctx->pc = 0x3611BCu;
    // 0x3611bc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3611BCu;
    SET_GPR_U32(ctx, 31, 0x3611C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611BCu, 0x3611C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3611C4u;
label_3611c4:
    // 0x3611c4: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x3611c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_3611c8:
    // 0x3611c8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3611C8u;
    {
        const bool branch_taken_0x3611c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611c8) {
            ctx->pc = 0x3611CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611C8u;
            // 0x3611cc: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611DCu;
            goto label_3611dc;
        }
    }
    ctx->pc = 0x3611D0u;
    // 0x3611d0: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3611D0u;
    SET_GPR_U32(ctx, 31, 0x3611D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611D0u, 0x3611D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3611D8u;
label_3611d8:
    // 0x3611d8: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x3611d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3611dc:
    // 0x3611dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3611DCu;
    {
        const bool branch_taken_0x3611dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611dc) {
            ctx->pc = 0x3611E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611DCu;
            // 0x3611e0: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611F0u;
            goto label_3611f0;
        }
    }
    ctx->pc = 0x3611E4u;
    // 0x3611e4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3611E4u;
    SET_GPR_U32(ctx, 31, 0x3611ECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611E4u, 0x3611ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3611ECu;
label_3611ec:
    // 0x3611ec: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x3611ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_3611f0:
    // 0x3611f0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3611F0u;
    {
        const bool branch_taken_0x3611f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611f0) {
            ctx->pc = 0x3611F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611F0u;
            // 0x3611f4: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361204u;
            goto label_361204;
        }
    }
    ctx->pc = 0x3611F8u;
    // 0x3611f8: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3611F8u;
    SET_GPR_U32(ctx, 31, 0x361200u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611F8u, 0x361200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361200u;
label_361200:
    // 0x361200: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x361200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_361204:
    // 0x361204: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361204u;
    {
        const bool branch_taken_0x361204 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361204) {
            ctx->pc = 0x361208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361204u;
            // 0x361208: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361218u;
            goto label_361218;
        }
    }
    ctx->pc = 0x36120Cu;
    // 0x36120c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36120Cu;
    SET_GPR_U32(ctx, 31, 0x361214u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36120Cu, 0x361214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361214u;
label_361214:
    // 0x361214: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x361214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_361218:
    // 0x361218: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361218u;
    {
        const bool branch_taken_0x361218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361218) {
            ctx->pc = 0x36121Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361218u;
            // 0x36121c: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36122Cu;
            goto label_36122c;
        }
    }
    ctx->pc = 0x361220u;
    // 0x361220: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361220u;
    SET_GPR_U32(ctx, 31, 0x361228u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361220u, 0x361228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361228u;
label_361228:
    // 0x361228: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x361228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_36122c:
    // 0x36122c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x36122Cu;
    {
        const bool branch_taken_0x36122c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36122c) {
            ctx->pc = 0x361230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36122Cu;
            // 0x361230: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361240u;
            goto label_361240;
        }
    }
    ctx->pc = 0x361234u;
    // 0x361234: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361234u;
    SET_GPR_U32(ctx, 31, 0x36123Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361234u, 0x36123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36123Cu;
label_36123c:
    // 0x36123c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x36123cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_361240:
    // 0x361240: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361240u;
    {
        const bool branch_taken_0x361240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361240) {
            ctx->pc = 0x361244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361240u;
            // 0x361244: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361254u;
            goto label_361254;
        }
    }
    ctx->pc = 0x361248u;
    // 0x361248: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x361248u;
    SET_GPR_U32(ctx, 31, 0x361250u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361248u, 0x361250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361250u;
label_361250:
    // 0x361250: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x361250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_361254:
    // 0x361254: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x361254u;
    {
        const bool branch_taken_0x361254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361254) {
            ctx->pc = 0x361258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361254u;
            // 0x361258: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361268u;
            goto label_361268;
        }
    }
    ctx->pc = 0x36125Cu;
    // 0x36125c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36125Cu;
    SET_GPR_U32(ctx, 31, 0x361264u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36125Cu, 0x361264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361264u;
label_361264:
    // 0x361264: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x361264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_361268:
    // 0x361268: 0xc119df2  jal         func_4677C8
    ctx->pc = 0x361268u;
    SET_GPR_U32(ctx, 31, 0x361270u);
    ctx->pc = 0x36126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361268u;
    // 0x36126c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4677C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4677C8u, 0x361268u, 0x361270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361270u;
label_361270:
    // 0x361270: 0x2682a3d0  addiu       $v0, $s4, -0x5C30
    ctx->pc = 0x361270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943696));
    // 0x361274: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x361274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x361278: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x361278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x36127c: 0xc0d89ec  jal         func_3627B0
    ctx->pc = 0x36127Cu;
    SET_GPR_U32(ctx, 31, 0x361284u);
    ctx->pc = 0x361280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36127Cu;
    // 0x361280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x36127Cu, 0x361284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361284u;
label_361284:
    // 0x361284: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x361284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x361288: 0xc0d89fe  jal         func_3627F8
    ctx->pc = 0x361288u;
    SET_GPR_U32(ctx, 31, 0x361290u);
    ctx->pc = 0x36128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361288u;
    // 0x36128c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627F8u, 0x361288u, 0x361290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361290u;
label_361290:
    // 0x361290: 0x26e2a3f0  addiu       $v0, $s7, -0x5C10
    ctx->pc = 0x361290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943728));
    // 0x361294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x361294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x361298: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x361298u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x36129c: 0xc0dd842  jal         func_376108
    ctx->pc = 0x36129Cu;
    SET_GPR_U32(ctx, 31, 0x3612A4u);
    ctx->pc = 0x3612A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36129Cu;
    // 0x3612a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376108u, 0x36129Cu, 0x3612A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3612A4u;
label_3612a4:
    // 0x3612a4: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x3612A4u;
    {
        const bool branch_taken_0x3612a4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x3612A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3612A4u;
        // 0x3612a8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3612a4) {
            ctx->pc = 0x3612B8u;
            goto label_3612b8;
        }
    }
    ctx->pc = 0x3612ACu;
    // 0x3612ac: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3612ACu;
    SET_GPR_U32(ctx, 31, 0x3612B4u);
    ctx->pc = 0x3612B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3612ACu;
    // 0x3612b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3612ACu, 0x3612B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3612B4u;
label_3612b4:
    // 0x3612b4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3612b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3612b8:
    // 0x3612b8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3612b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3612bc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3612bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3612c0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3612c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3612c4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3612c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3612c8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3612c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3612cc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3612ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3612d0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3612d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3612d4: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3612d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3612d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3612d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3612dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3612DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3612E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3612DCu;
        // 0x3612e0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3612DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3612E4u;
}
