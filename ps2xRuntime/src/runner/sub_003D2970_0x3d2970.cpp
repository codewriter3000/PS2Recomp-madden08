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

// Function: sub_003D2970
// Address: 0x3d2970 - 0x3d2a50
void sub_003D2970_0x3d2970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2970_0x3d2970");
#endif

    switch (ctx->pc) {
        case 0x3d2970u: goto label_3d2970;
        case 0x3d2974u: goto label_3d2974;
        case 0x3d2978u: goto label_3d2978;
        case 0x3d297cu: goto label_3d297c;
        case 0x3d2980u: goto label_3d2980;
        case 0x3d2984u: goto label_3d2984;
        case 0x3d2988u: goto label_3d2988;
        case 0x3d298cu: goto label_3d298c;
        case 0x3d2990u: goto label_3d2990;
        case 0x3d2994u: goto label_3d2994;
        case 0x3d2998u: goto label_3d2998;
        case 0x3d299cu: goto label_3d299c;
        case 0x3d29a0u: goto label_3d29a0;
        case 0x3d29a4u: goto label_3d29a4;
        case 0x3d29a8u: goto label_3d29a8;
        case 0x3d29acu: goto label_3d29ac;
        case 0x3d29b0u: goto label_3d29b0;
        case 0x3d29b4u: goto label_3d29b4;
        case 0x3d29b8u: goto label_3d29b8;
        case 0x3d29bcu: goto label_3d29bc;
        case 0x3d29c0u: goto label_3d29c0;
        case 0x3d29c4u: goto label_3d29c4;
        case 0x3d29c8u: goto label_3d29c8;
        case 0x3d29ccu: goto label_3d29cc;
        case 0x3d29d0u: goto label_3d29d0;
        case 0x3d29d4u: goto label_3d29d4;
        case 0x3d29d8u: goto label_3d29d8;
        case 0x3d29dcu: goto label_3d29dc;
        case 0x3d29e0u: goto label_3d29e0;
        case 0x3d29e4u: goto label_3d29e4;
        case 0x3d29e8u: goto label_3d29e8;
        case 0x3d29ecu: goto label_3d29ec;
        case 0x3d29f0u: goto label_3d29f0;
        case 0x3d29f4u: goto label_3d29f4;
        case 0x3d29f8u: goto label_3d29f8;
        case 0x3d29fcu: goto label_3d29fc;
        case 0x3d2a00u: goto label_3d2a00;
        case 0x3d2a04u: goto label_3d2a04;
        case 0x3d2a08u: goto label_3d2a08;
        case 0x3d2a0cu: goto label_3d2a0c;
        case 0x3d2a10u: goto label_3d2a10;
        case 0x3d2a14u: goto label_3d2a14;
        case 0x3d2a18u: goto label_3d2a18;
        case 0x3d2a1cu: goto label_3d2a1c;
        case 0x3d2a20u: goto label_3d2a20;
        case 0x3d2a24u: goto label_3d2a24;
        case 0x3d2a28u: goto label_3d2a28;
        case 0x3d2a2cu: goto label_3d2a2c;
        case 0x3d2a30u: goto label_3d2a30;
        case 0x3d2a34u: goto label_3d2a34;
        case 0x3d2a38u: goto label_3d2a38;
        case 0x3d2a3cu: goto label_3d2a3c;
        case 0x3d2a40u: goto label_3d2a40;
        case 0x3d2a44u: goto label_3d2a44;
        case 0x3d2a48u: goto label_3d2a48;
        case 0x3d2a4cu: goto label_3d2a4c;
        default: break;
    }

    ctx->pc = 0x3d2970u;

label_3d2970:
    // 0x3d2970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d2970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3d2974:
    // 0x3d2974: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3d2974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d2978:
    // 0x3d2978: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d2978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3d297c:
    // 0x3d297c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3d297cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3d2980:
    // 0x3d2980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d2980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d2984:
    // 0x3d2984: 0x8e02de3c  lw          $v0, -0x21C4($s0)
    ctx->pc = 0x3d2984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958652)));
label_3d2988:
    // 0x3d2988: 0x54430018  bnel        $v0, $v1, . + 4 + (0x18 << 2)
label_3d298c:
    if (ctx->pc == 0x3D298Cu) {
        ctx->pc = 0x3D298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2988u;
        // 0x3d298c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D2990u;
        goto label_3d2990;
    }
    ctx->pc = 0x3D2988u;
    {
        const bool branch_taken_0x3d2988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3d2988) {
            ctx->pc = 0x3D298Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2988u;
            // 0x3d298c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D29ECu;
            goto label_3d29ec;
        }
    }
    ctx->pc = 0x3D2990u;
label_3d2990:
    // 0x3d2990: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3d2990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3d2994:
    // 0x3d2994: 0x8c47de30  lw          $a3, -0x21D0($v0)
    ctx->pc = 0x3d2994u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958640)));
label_3d2998:
    // 0x3d2998: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_3d299c:
    if (ctx->pc == 0x3D299Cu) {
        ctx->pc = 0x3D299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2998u;
        // 0x3d299c: 0x3c060096  lui         $a2, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D29A0u;
        goto label_3d29a0;
    }
    ctx->pc = 0x3D2998u;
    {
        const bool branch_taken_0x3d2998 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2998u;
        // 0x3d299c: 0x3c060096  lui         $a2, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2998) {
            ctx->pc = 0x3D29C4u;
            goto label_3d29c4;
        }
    }
    ctx->pc = 0x3D29A0u;
label_3d29a0:
    // 0x3d29a0: 0x8e05de3c  lw          $a1, -0x21C4($s0)
    ctx->pc = 0x3d29a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958652)));
label_3d29a4:
    // 0x3d29a4: 0x8cc2eaa4  lw          $v0, -0x155C($a2)
    ctx->pc = 0x3d29a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961828)));
label_3d29a8:
    // 0x3d29a8: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x3d29a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_3d29ac:
    // 0x3d29ac: 0x38a50002  xori        $a1, $a1, 0x2
    ctx->pc = 0x3d29acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
label_3d29b0:
    // 0x3d29b0: 0x8c64eaa0  lw          $a0, -0x1560($v1)
    ctx->pc = 0x3d29b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294961824)));
label_3d29b4:
    // 0x3d29b4: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x3d29b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
label_3d29b8:
    // 0x3d29b8: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x3d29b8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3d29bc:
    // 0x3d29bc: 0xe0f809  jalr        $a3
label_3d29c0:
    if (ctx->pc == 0x3D29C0u) {
        ctx->pc = 0x3D29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D29BCu;
        // 0x3d29c0: 0xacc2eaa4  sw          $v0, -0x155C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294961828), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D29C4u;
        goto label_3d29c4;
    }
    ctx->pc = 0x3D29BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3D29C4u);
        ctx->pc = 0x3D29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D29BCu;
        // 0x3d29c0: 0xacc2eaa4  sw          $v0, -0x155C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294961828), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D29BCu, 0x3D29C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D29C4u;
label_3d29c4:
    // 0x3d29c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3d29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3d29c8:
    // 0x3d29c8: 0xae02de3c  sw          $v0, -0x21C4($s0)
    ctx->pc = 0x3d29c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294958652), GPR_U32(ctx, 2));
label_3d29cc:
    // 0x3d29cc: 0x0  nop
    ctx->pc = 0x3d29ccu;
    // NOP
label_3d29d0:
    // 0x3d29d0: 0x0  nop
    ctx->pc = 0x3d29d0u;
    // NOP
label_3d29d4:
    // 0x3d29d4: 0x0  nop
    ctx->pc = 0x3d29d4u;
    // NOP
label_3d29d8:
    // 0x3d29d8: 0x0  nop
    ctx->pc = 0x3d29d8u;
    // NOP
label_3d29dc:
    // 0x3d29dc: 0x0  nop
    ctx->pc = 0x3d29dcu;
    // NOP
label_3d29e0:
    // 0x3d29e0: 0x0  nop
    ctx->pc = 0x3d29e0u;
    // NOP
label_3d29e4:
    // 0x3d29e4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_3d29e8:
    if (ctx->pc == 0x3D29E8u) {
        ctx->pc = 0x3D29ECu;
        goto label_3d29ec;
    }
    ctx->pc = 0x3D29E4u;
    {
        const bool branch_taken_0x3d29e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d29e4) {
            ctx->pc = 0x3D29D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d29d0;
        }
    }
    ctx->pc = 0x3D29ECu;
label_3d29ec:
    // 0x3d29ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d29ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d29f0:
    // 0x3d29f0: 0x3e00008  jr          $ra
label_3d29f4:
    if (ctx->pc == 0x3D29F4u) {
        ctx->pc = 0x3D29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D29F0u;
        // 0x3d29f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D29F8u;
        goto label_3d29f8;
    }
    ctx->pc = 0x3D29F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D29F0u;
        // 0x3d29f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D29F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D29F8u;
label_3d29f8:
    // 0x3d29f8: 0x8ca24db0  lw          $v0, 0x4DB0($a1)
    ctx->pc = 0x3d29f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 19888)));
label_3d29fc:
    // 0x3d29fc: 0x40044800  mfc0        $a0, Count
    ctx->pc = 0x3d29fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_count);
label_3d2a00:
    // 0x3d2a00: 0xdca34db8  ld          $v1, 0x4DB8($a1)
    ctx->pc = 0x3d2a00u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 19896)));
label_3d2a04:
    // 0x3d2a04: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x3d2a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_3d2a08:
    // 0x3d2a08: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3d2a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_3d2a0c:
    // 0x3d2a0c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x3d2a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_3d2a10:
    // 0x3d2a10: 0x62182d  daddu       $v1, $v1, $v0
    ctx->pc = 0x3d2a10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
label_3d2a14:
    // 0x3d2a14: 0xfca34db8  sd          $v1, 0x4DB8($a1)
    ctx->pc = 0x3d2a14u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 19896), GPR_U64(ctx, 3));
label_3d2a18:
    // 0x3d2a18: 0xaca44db0  sw          $a0, 0x4DB0($a1)
    ctx->pc = 0x3d2a18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 19888), GPR_U32(ctx, 4));
label_3d2a1c:
    // 0x3d2a1c: 0xf  sync
    ctx->pc = 0x3d2a1cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_3d2a20:
    // 0x3d2a20: 0x42000038  ei
    ctx->pc = 0x3d2a20u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_3d2a24:
    // 0x3d2a24: 0x3e00008  jr          $ra
label_3d2a28:
    if (ctx->pc == 0x3D2A28u) {
        ctx->pc = 0x3D2A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2A24u;
        // 0x3d2a28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D2A2Cu;
        goto label_3d2a2c;
    }
    ctx->pc = 0x3D2A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2A24u;
        // 0x3d2a28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2A2Cu;
label_3d2a2c:
    // 0x3d2a2c: 0x0  nop
    ctx->pc = 0x3d2a2cu;
    // NOP
label_3d2a30:
    // 0x3d2a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d2a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d2a34:
    // 0x3d2a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d2a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d2a38:
    // 0x3d2a38: 0xc208132  jal         func_8204C8
label_3d2a3c:
    if (ctx->pc == 0x3D2A3Cu) {
        ctx->pc = 0x3D2A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2A38u;
        // 0x3d2a3c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D2A40u;
        goto label_3d2a40;
    }
    ctx->pc = 0x3D2A38u;
    SET_GPR_U32(ctx, 31, 0x3D2A40u);
    ctx->pc = 0x3D2A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2A38u;
    // 0x3d2a3c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8204C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8204C8u, 0x3D2A38u, 0x3D2A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2A40u;
label_3d2a40:
    // 0x3d2a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d2a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d2a44:
    // 0x3d2a44: 0x3e00008  jr          $ra
label_3d2a48:
    if (ctx->pc == 0x3D2A48u) {
        ctx->pc = 0x3D2A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2A44u;
        // 0x3d2a48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D2A4Cu;
        goto label_3d2a4c;
    }
    ctx->pc = 0x3D2A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2A44u;
        // 0x3d2a48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2A4Cu;
label_3d2a4c:
    // 0x3d2a4c: 0x0  nop
    ctx->pc = 0x3d2a4cu;
    // NOP
}
