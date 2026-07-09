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

// Function: sub_004E5140
// Address: 0x4e5140 - 0x4e5278
void sub_004E5140_0x4e5140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E5140_0x4e5140");
#endif

    switch (ctx->pc) {
        case 0x4e5180u: goto label_4e5180;
        case 0x4e518cu: goto label_4e518c;
        case 0x4e51a8u: goto label_4e51a8;
        case 0x4e51bcu: goto label_4e51bc;
        case 0x4e51d0u: goto label_4e51d0;
        case 0x4e51e0u: goto label_4e51e0;
        case 0x4e5208u: goto label_4e5208;
        case 0x4e5228u: goto label_4e5228;
        case 0x4e5240u: goto label_4e5240;
        default: break;
    }

    ctx->pc = 0x4e5140u;

    // 0x4e5140: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4e5140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4e5144: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x4e5144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4e5148: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4e5148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4e514c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e514cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e5150: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4e5150u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5154: 0x269201b0  addiu       $s2, $s4, 0x1B0
    ctx->pc = 0x4e5154u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4e5158: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e5158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e515c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e515cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e5160: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4e5160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e5164: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e5164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e5168: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4e5168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e516c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4e516cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4e5170: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x4e5170u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x4e5174: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e5174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e5178: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E5178u;
    SET_GPR_U32(ctx, 31, 0x4E5180u);
    ctx->pc = 0x4E517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5178u;
    // 0x4e517c: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E5178u, 0x4E5180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5180u;
label_4e5180:
    // 0x4e5180: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e5180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e5184: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E5184u;
    SET_GPR_U32(ctx, 31, 0x4E518Cu);
    ctx->pc = 0x4E5188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5184u;
    // 0x4e5188: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E5184u, 0x4E518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E518Cu;
label_4e518c:
    // 0x4e518c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e518cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5190: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x4e5190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x4e5194: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e5194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5198: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4e5198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4e519c: 0x51a824  and         $s5, $v0, $s1
    ctx->pc = 0x4e519cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4e51a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E51A0u;
    SET_GPR_U32(ctx, 31, 0x4E51A8u);
    ctx->pc = 0x4E51A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E51A0u;
    // 0x4e51a4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E51A0u, 0x4E51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E51A8u;
label_4e51a8:
    // 0x4e51a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e51a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e51ac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4e51acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e51b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e51b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e51b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E51B4u;
    SET_GPR_U32(ctx, 31, 0x4E51BCu);
    ctx->pc = 0x4E51B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E51B4u;
    // 0x4e51b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E51B4u, 0x4E51BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E51BCu;
label_4e51bc:
    // 0x4e51bc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4e51bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4e51c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e51c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e51c4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e51c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e51c8: 0xc13918a  jal         func_4E4628
    ctx->pc = 0x4E51C8u;
    SET_GPR_U32(ctx, 31, 0x4E51D0u);
    ctx->pc = 0x4E51CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E51C8u;
    // 0x4e51cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4628u, 0x4E51C8u, 0x4E51D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E51D0u;
label_4e51d0:
    // 0x4e51d0: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x4e51d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4e51d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4e51d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e51d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E51D8u;
    SET_GPR_U32(ctx, 31, 0x4E51E0u);
    ctx->pc = 0x4E51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E51D8u;
    // 0x4e51dc: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E51D8u, 0x4E51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E51E0u;
label_4e51e0:
    // 0x4e51e0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x4e51e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4e51e4: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x4e51e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x4e51e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e51e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e51ec: 0x2a31823  subu        $v1, $s5, $v1
    ctx->pc = 0x4e51ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x4e51f0: 0x71a824  and         $s5, $v1, $s1
    ctx->pc = 0x4e51f0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x4e51f4: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x4e51f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x4e51f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4e51f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e51fc: 0x108543  sra         $s0, $s0, 21
    ctx->pc = 0x4e51fcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 21));
    // 0x4e5200: 0xc13918a  jal         func_4E4628
    ctx->pc = 0x4E5200u;
    SET_GPR_U32(ctx, 31, 0x4E5208u);
    ctx->pc = 0x4E5204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5200u;
    // 0x4e5204: 0x32100007  andi        $s0, $s0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4628u, 0x4E5200u, 0x4E5208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5208u;
label_4e5208:
    // 0x4e5208: 0x27858c70  addiu       $a1, $gp, -0x7390
    ctx->pc = 0x4e5208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937712));
    // 0x4e520c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4e520cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5210: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x4e5210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x4e5214: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4e5214u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e5218: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x4e5218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x4e521c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4e521cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4e5220: 0xc13928c  jal         func_4E4A30
    ctx->pc = 0x4E5220u;
    SET_GPR_U32(ctx, 31, 0x4E5228u);
    ctx->pc = 0x4E5224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5220u;
    // 0x4e5224: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4A30u, 0x4E5220u, 0x4E5228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5228u;
label_4e5228:
    // 0x4e5228: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x4e5228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4e522c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4e522cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5230: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x4e5230u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e5234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e5234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5238: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E5238u;
    SET_GPR_U32(ctx, 31, 0x4E5240u);
    ctx->pc = 0x4E523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5238u;
    // 0x4e523c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E5238u, 0x4E5240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5240u;
label_4e5240:
    // 0x4e5240: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4e5240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4e5244: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e5244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e5248: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4e5248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e524c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e524cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e5250: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x4e5250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x4e5254: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e5254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e5258: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e5258u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e525c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4e525cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4e5260: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4e5260u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5264: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4e5264u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5268: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e5268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e526c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E526Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E526Cu;
        // 0x4e5270: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E526Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5274u;
    // 0x4e5274: 0x0  nop
    ctx->pc = 0x4e5274u;
    // NOP
}
