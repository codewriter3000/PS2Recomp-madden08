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

// Function: FUN_002d40b8
// Address: 0x2d40b8 - 0x2d41b8
void FUN_002d40b8_0x2d40b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d40b8_0x2d40b8");
#endif

    switch (ctx->pc) {
        case 0x2d40d8u: goto label_2d40d8;
        case 0x2d40e4u: goto label_2d40e4;
        case 0x2d40f4u: goto label_2d40f4;
        case 0x2d4104u: goto label_2d4104;
        case 0x2d4114u: goto label_2d4114;
        case 0x2d4124u: goto label_2d4124;
        case 0x2d4130u: goto label_2d4130;
        case 0x2d413cu: goto label_2d413c;
        case 0x2d4144u: goto label_2d4144;
        case 0x2d4150u: goto label_2d4150;
        case 0x2d4164u: goto label_2d4164;
        case 0x2d4178u: goto label_2d4178;
        case 0x2d418cu: goto label_2d418c;
        case 0x2d41a0u: goto label_2d41a0;
        default: break;
    }

    ctx->pc = 0x2d40b8u;

    // 0x2d40b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d40b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d40bc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x2d40bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x2d40c0: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x2d40c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x2d40c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d40c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d40c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d40c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d40cc: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x2d40ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x2d40d0: 0xc1f2b3c  jal         func_7CACF0
    ctx->pc = 0x2D40D0u;
    SET_GPR_U32(ctx, 31, 0x2D40D8u);
    ctx->pc = 0x2D40D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D40D0u;
    // 0x2d40d4: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACF0u, 0x2D40D0u, 0x2D40D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D40D8u;
label_2d40d8:
    // 0x2d40d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d40d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d40dc: 0xc0b5024  jal         func_2D4090
    ctx->pc = 0x2D40DCu;
    SET_GPR_U32(ctx, 31, 0x2D40E4u);
    ctx->pc = 0x2D40E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D40DCu;
    // 0x2d40e0: 0x102682  srl         $a0, $s0, 26 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4090u, 0x2D40DCu, 0x2D40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D40E4u;
label_2d40e4:
    // 0x2d40e4: 0x102582  srl         $a0, $s0, 22
    ctx->pc = 0x2d40e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 22));
    // 0x2d40e8: 0xa3a20007  sb          $v0, 0x7($sp)
    ctx->pc = 0x2d40e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d40ec: 0xc0b5024  jal         func_2D4090
    ctx->pc = 0x2D40ECu;
    SET_GPR_U32(ctx, 31, 0x2D40F4u);
    ctx->pc = 0x2D40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D40ECu;
    // 0x2d40f0: 0x3084000f  andi        $a0, $a0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4090u, 0x2D40ECu, 0x2D40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D40F4u;
label_2d40f4:
    // 0x2d40f4: 0x102442  srl         $a0, $s0, 17
    ctx->pc = 0x2d40f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 17));
    // 0x2d40f8: 0xa3a20006  sb          $v0, 0x6($sp)
    ctx->pc = 0x2d40f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d40fc: 0xc0b5024  jal         func_2D4090
    ctx->pc = 0x2D40FCu;
    SET_GPR_U32(ctx, 31, 0x2D4104u);
    ctx->pc = 0x2D4100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D40FCu;
    // 0x2d4100: 0x3084001f  andi        $a0, $a0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4090u, 0x2D40FCu, 0x2D4104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4104u;
label_2d4104:
    // 0x2d4104: 0x102302  srl         $a0, $s0, 12
    ctx->pc = 0x2d4104u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 12));
    // 0x2d4108: 0xa3a20005  sb          $v0, 0x5($sp)
    ctx->pc = 0x2d4108u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d410c: 0xc0b5024  jal         func_2D4090
    ctx->pc = 0x2D410Cu;
    SET_GPR_U32(ctx, 31, 0x2D4114u);
    ctx->pc = 0x2D4110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D410Cu;
    // 0x2d4110: 0x3084001f  andi        $a0, $a0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4090u, 0x2D410Cu, 0x2D4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4114u;
label_2d4114:
    // 0x2d4114: 0x102182  srl         $a0, $s0, 6
    ctx->pc = 0x2d4114u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 6));
    // 0x2d4118: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x2d4118u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d411c: 0xc0b5024  jal         func_2D4090
    ctx->pc = 0x2D411Cu;
    SET_GPR_U32(ctx, 31, 0x2D4124u);
    ctx->pc = 0x2D4120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D411Cu;
    // 0x2d4120: 0x3084003f  andi        $a0, $a0, 0x3F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4090u, 0x2D411Cu, 0x2D4124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4124u;
label_2d4124:
    // 0x2d4124: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x2d4124u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d4128: 0xc0b5024  jal         func_2D4090
    ctx->pc = 0x2D4128u;
    SET_GPR_U32(ctx, 31, 0x2D4130u);
    ctx->pc = 0x2D412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4128u;
    // 0x2d412c: 0x3204003f  andi        $a0, $s0, 0x3F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4090u, 0x2D4128u, 0x2D4130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4130u;
label_2d4130:
    // 0x2d4130: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d4130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4134: 0xc20c4d8  jal         func_831360
    ctx->pc = 0x2D4134u;
    SET_GPR_U32(ctx, 31, 0x2D413Cu);
    ctx->pc = 0x2D4138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4134u;
    // 0x2d4138: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831360u, 0x2D4134u, 0x2D413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D413Cu;
label_2d413c:
    // 0x2d413c: 0xc0b501c  jal         func_2D4070
    ctx->pc = 0x2D413Cu;
    SET_GPR_U32(ctx, 31, 0x2D4144u);
    ctx->pc = 0x2D4140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D413Cu;
    // 0x2d4140: 0x93a40007  lbu         $a0, 0x7($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4070u, 0x2D413Cu, 0x2D4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4144u;
label_2d4144:
    // 0x2d4144: 0x93a40006  lbu         $a0, 0x6($sp)
    ctx->pc = 0x2d4144u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x2d4148: 0xc0b501c  jal         func_2D4070
    ctx->pc = 0x2D4148u;
    SET_GPR_U32(ctx, 31, 0x2D4150u);
    ctx->pc = 0x2D414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4148u;
    // 0x2d414c: 0x28680  sll         $s0, $v0, 26 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4070u, 0x2D4148u, 0x2D4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4150u;
label_2d4150:
    // 0x2d4150: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x2d4150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x2d4154: 0x93a40005  lbu         $a0, 0x5($sp)
    ctx->pc = 0x2d4154u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x2d4158: 0x21580  sll         $v0, $v0, 22
    ctx->pc = 0x2d4158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 22));
    // 0x2d415c: 0xc0b501c  jal         func_2D4070
    ctx->pc = 0x2D415Cu;
    SET_GPR_U32(ctx, 31, 0x2D4164u);
    ctx->pc = 0x2D4160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D415Cu;
    // 0x2d4160: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4070u, 0x2D415Cu, 0x2D4164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4164u;
label_2d4164:
    // 0x2d4164: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2d4164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2d4168: 0x93a40003  lbu         $a0, 0x3($sp)
    ctx->pc = 0x2d4168u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x2d416c: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x2d416cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x2d4170: 0xc0b501c  jal         func_2D4070
    ctx->pc = 0x2D4170u;
    SET_GPR_U32(ctx, 31, 0x2D4178u);
    ctx->pc = 0x2D4174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4170u;
    // 0x2d4174: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4070u, 0x2D4170u, 0x2D4178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4178u;
label_2d4178:
    // 0x2d4178: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2d4178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2d417c: 0x93a40002  lbu         $a0, 0x2($sp)
    ctx->pc = 0x2d417cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x2d4180: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x2d4180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x2d4184: 0xc0b501c  jal         func_2D4070
    ctx->pc = 0x2D4184u;
    SET_GPR_U32(ctx, 31, 0x2D418Cu);
    ctx->pc = 0x2D4188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4184u;
    // 0x2d4188: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4070u, 0x2D4184u, 0x2D418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D418Cu;
label_2d418c:
    // 0x2d418c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2d418cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x2d4190: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x2d4190u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x2d4194: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x2d4194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2d4198: 0xc0b501c  jal         func_2D4070
    ctx->pc = 0x2D4198u;
    SET_GPR_U32(ctx, 31, 0x2D41A0u);
    ctx->pc = 0x2D419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4198u;
    // 0x2d419c: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4070u, 0x2D4198u, 0x2D41A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41A0u;
label_2d41a0:
    // 0x2d41a0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2d41a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x2d41a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d41a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d41a8: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x2d41a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x2d41ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d41acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d41b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D41B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D41B0u;
        // 0x2d41b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D41B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D41B8u;
}
