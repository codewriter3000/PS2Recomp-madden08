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

// Function: sub_0041D190
// Address: 0x41d190 - 0x41d308
void sub_0041D190_0x41d190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041D190_0x41d190");
#endif

    switch (ctx->pc) {
        case 0x41d1a8u: goto label_41d1a8;
        case 0x41d1b0u: goto label_41d1b0;
        case 0x41d1c0u: goto label_41d1c0;
        case 0x41d268u: goto label_41d268;
        case 0x41d274u: goto label_41d274;
        case 0x41d284u: goto label_41d284;
        case 0x41d2b4u: goto label_41d2b4;
        case 0x41d2c4u: goto label_41d2c4;
        case 0x41d2e0u: goto label_41d2e0;
        default: break;
    }

    ctx->pc = 0x41d190u;

    // 0x41d190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41d190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41d194: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41d194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41d198: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41d19c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41d19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41d1a0: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41D1A0u;
    SET_GPR_U32(ctx, 31, 0x41D1A8u);
    ctx->pc = 0x41D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D1A0u;
    // 0x41d1a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41D1A0u, 0x41D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D1A8u;
label_41d1a8:
    // 0x41d1a8: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41D1A8u;
    SET_GPR_U32(ctx, 31, 0x41D1B0u);
    ctx->pc = 0x41D1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D1A8u;
    // 0x41d1ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41D1A8u, 0x41D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D1B0u;
label_41d1b0:
    // 0x41d1b0: 0x5451002b  bnel        $v0, $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x41D1B0u;
    {
        const bool branch_taken_0x41d1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x41d1b0) {
            ctx->pc = 0x41D1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41D1B0u;
            // 0x41d1b4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41D260u;
            goto label_41d260;
        }
    }
    ctx->pc = 0x41D1B8u;
    // 0x41d1b8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41D1B8u;
    SET_GPR_U32(ctx, 31, 0x41D1C0u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41D1B8u, 0x41D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D1C0u;
label_41d1c0:
    // 0x41d1c0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41d1c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41d1c8: 0x24638b18  addiu       $v1, $v1, -0x74E8
    ctx->pc = 0x41d1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937368));
    // 0x41d1cc: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41d1ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41d1d0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41d1d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41d1d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41d1d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41d1d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41d1dc: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x41d1dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41d1e0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41d1e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41d1e4: 0x0  nop
    ctx->pc = 0x41d1e4u;
    // NOP
    // 0x41d1e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41d1e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41d1ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41d1ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41d1f0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41d1f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41d1f4: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41d1f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41d1f8: 0xa6030b9c  sh          $v1, 0xB9C($s0)
    ctx->pc = 0x41d1f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x41d1fc: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x41d1fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x41d200: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41d200u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41d204: 0x0  nop
    ctx->pc = 0x41d204u;
    // NOP
    // 0x41d208: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41d208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41d20c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41d20cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41d210: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41d210u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41d214: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41d214u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41d218: 0xa6030b98  sh          $v1, 0xB98($s0)
    ctx->pc = 0x41d218u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 3));
    // 0x41d21c: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x41d21cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x41d220: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41d220u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41d224: 0x0  nop
    ctx->pc = 0x41d224u;
    // NOP
    // 0x41d228: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41d228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41d22c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41d22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41d230: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41d230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41d234: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41d234u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41d238: 0xa6030b9a  sh          $v1, 0xB9A($s0)
    ctx->pc = 0x41d238u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 3));
    // 0x41d23c: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x41d23cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x41d240: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41d240u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41d244: 0x0  nop
    ctx->pc = 0x41d244u;
    // NOP
    // 0x41d248: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41d248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41d24c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41d24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41d250: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41d250u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41d254: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41d254u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41d258: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x41d258u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x41d25c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x41d25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_41d260:
    // 0x41d260: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41D260u;
    SET_GPR_U32(ctx, 31, 0x41D268u);
    ctx->pc = 0x41D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D260u;
    // 0x41d264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41D260u, 0x41D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D268u;
label_41d268:
    // 0x41d268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41d268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d26c: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41D26Cu;
    SET_GPR_U32(ctx, 31, 0x41D274u);
    ctx->pc = 0x41D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D26Cu;
    // 0x41d270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41D26Cu, 0x41D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D274u;
label_41d274:
    // 0x41d274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41d274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41d278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d27c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41D27Cu;
    SET_GPR_U32(ctx, 31, 0x41D284u);
    ctx->pc = 0x41D280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D27Cu;
    // 0x41d280: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41D27Cu, 0x41D284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D284u;
label_41d284:
    // 0x41d284: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x41d284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x41d288: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x41d288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x41d28c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x41d28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x41d290: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41d290u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41d294: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x41d294u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x41d298: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41d298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d29c: 0xa3b10003  sb          $s1, 0x3($sp)
    ctx->pc = 0x41d29cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 17));
    // 0x41d2a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41d2a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d2a4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x41d2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x41d2a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d2ac: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41D2ACu;
    SET_GPR_U32(ctx, 31, 0x41D2B4u);
    ctx->pc = 0x41D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D2ACu;
    // 0x41d2b0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41D2ACu, 0x41D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D2B4u;
label_41d2b4:
    // 0x41d2b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41d2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d2b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41d2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d2bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41D2BCu;
    SET_GPR_U32(ctx, 31, 0x41D2C4u);
    ctx->pc = 0x41D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D2BCu;
    // 0x41d2c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41D2BCu, 0x41D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D2C4u;
label_41d2c4:
    // 0x41d2c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x41d2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41d2c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41d2c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d2cc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41d2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41d2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d2d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41d2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d2d8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41D2D8u;
    SET_GPR_U32(ctx, 31, 0x41D2E0u);
    ctx->pc = 0x41D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D2D8u;
    // 0x41d2dc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41D2D8u, 0x41D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D2E0u;
label_41d2e0:
    // 0x41d2e0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x41d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41d2e4: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x41d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x41d2e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41d2e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41d2ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x41d2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x41d2f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41d2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41d2f4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x41d2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x41d2f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41d2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41d2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x41D2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D2FCu;
        // 0x41d300: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41D2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41D304u;
    // 0x41d304: 0x0  nop
    ctx->pc = 0x41d304u;
    // NOP
}
