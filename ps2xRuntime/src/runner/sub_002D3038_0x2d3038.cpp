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

// Function: sub_002D3038
// Address: 0x2d3038 - 0x2d31d0
void sub_002D3038_0x2d3038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3038_0x2d3038");
#endif

    ctx->pc = 0x2d3038u;

    // 0x2d3038: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2d3038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d303c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d303cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3040: 0x2ca20047  sltiu       $v0, $a1, 0x47
    ctx->pc = 0x2d3040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x2d3044: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x2D3044u;
    {
        const bool branch_taken_0x2d3044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3044u;
        // 0x2d3048: 0x460060c6  mov.s       $f3, $f12 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3044) {
            ctx->pc = 0x2D31BCu;
            goto label_2d31bc;
        }
    }
    ctx->pc = 0x2D304Cu;
    // 0x2d304c: 0x24a3ffcc  addiu       $v1, $a1, -0x34
    ctx->pc = 0x2d304cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967244));
    // 0x2d3050: 0x2c62006d  sltiu       $v0, $v1, 0x6D
    ctx->pc = 0x2d3050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)109) ? 1 : 0);
    // 0x2d3054: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2D3054u;
    {
        const bool branch_taken_0x2d3054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3054u;
        // 0x2d3058: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3054) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D305Cu;
    // 0x2d305c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d305cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d3060: 0x24427320  addiu       $v0, $v0, 0x7320
    ctx->pc = 0x2d3060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29472));
    // 0x2d3064: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d3064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d3068: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d3068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d306c: 0x800008  jr          $a0
    ctx->pc = 0x2D306Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D3074u: goto label_2d3074;
            case 0x2D307Cu: goto label_2d307c;
            case 0x2D3084u: goto label_2d3084;
            case 0x2D308Cu: goto label_2d308c;
            case 0x2D3094u: goto label_2d3094;
            case 0x2D309Cu: goto label_2d309c;
            case 0x2D30A4u: goto label_2d30a4;
            case 0x2D30ACu: goto label_2d30ac;
            case 0x2D30B4u: goto label_2d30b4;
            case 0x2D30BCu: goto label_2d30bc;
            case 0x2D30C4u: goto label_2d30c4;
            case 0x2D30CCu: goto label_2d30cc;
            case 0x2D30D0u: goto label_2d30d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D306Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D3074u;
label_2d3074:
    // 0x2d3074: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2D3074u;
    {
        const bool branch_taken_0x2d3074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3074u;
        // 0x2d3078: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3074) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D307Cu;
label_2d307c:
    // 0x2d307c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2D307Cu;
    {
        const bool branch_taken_0x2d307c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D307Cu;
        // 0x2d3080: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d307c) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D3084u;
label_2d3084:
    // 0x2d3084: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2D3084u;
    {
        const bool branch_taken_0x2d3084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3084u;
        // 0x2d3088: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3084) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D308Cu;
label_2d308c:
    // 0x2d308c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2D308Cu;
    {
        const bool branch_taken_0x2d308c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D308Cu;
        // 0x2d3090: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d308c) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D3094u;
label_2d3094:
    // 0x2d3094: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D3094u;
    {
        const bool branch_taken_0x2d3094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3094u;
        // 0x2d3098: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3094) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D309Cu;
label_2d309c:
    // 0x2d309c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2D309Cu;
    {
        const bool branch_taken_0x2d309c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D30A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D309Cu;
        // 0x2d30a0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d309c) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D30A4u;
label_2d30a4:
    // 0x2d30a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2D30A4u;
    {
        const bool branch_taken_0x2d30a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D30A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D30A4u;
        // 0x2d30a8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d30a4) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D30ACu;
label_2d30ac:
    // 0x2d30ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D30ACu;
    {
        const bool branch_taken_0x2d30ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D30ACu;
        // 0x2d30b0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d30ac) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D30B4u;
label_2d30b4:
    // 0x2d30b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D30B4u;
    {
        const bool branch_taken_0x2d30b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D30B4u;
        // 0x2d30b8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d30b4) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D30BCu;
label_2d30bc:
    // 0x2d30bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D30BCu;
    {
        const bool branch_taken_0x2d30bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D30BCu;
        // 0x2d30c0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d30bc) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D30C4u;
label_2d30c4:
    // 0x2d30c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D30C4u;
    {
        const bool branch_taken_0x2d30c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D30C4u;
        // 0x2d30c8: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d30c4) {
            ctx->pc = 0x2D30D0u;
            goto label_2d30d0;
        }
    }
    ctx->pc = 0x2D30CCu;
label_2d30cc:
    // 0x2d30cc: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2d30ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2d30d0:
    // 0x2d30d0: 0x24020230  addiu       $v0, $zero, 0x230
    ctx->pc = 0x2d30d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x2d30d4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2d30d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2d30d8: 0xc22018  mult        $a0, $a2, $v0
    ctx->pc = 0x2d30d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d30dc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d30dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d30e0: 0x8f860868  lw          $a2, 0x868($gp)
    ctx->pc = 0x2d30e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2152)));
    // 0x2d30e4: 0x46026034  c.lt.s      $f12, $f2
    ctx->pc = 0x2d30e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d30e8: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x2d30e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2d30ec: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x2d30ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2d30f0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2D30F0u;
    {
        const bool branch_taken_0x2d30f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D30F0u;
        // 0x2d30f4: 0x451821  addu        $v1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d30f0) {
            ctx->pc = 0x2D30FCu;
            goto label_2d30fc;
        }
    }
    ctx->pc = 0x2D30F8u;
    // 0x2d30f8: 0x460060c7  neg.s       $f3, $f12
    ctx->pc = 0x2d30f8u;
    ctx->f[3] = FPU_NEG_S(ctx->f[12]);
label_2d30fc:
    // 0x2d30fc: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x2d30fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3100: 0x0  nop
    ctx->pc = 0x2d3100u;
    // NOP
    // 0x2d3104: 0x45020021  bc1fl       . + 4 + (0x21 << 2)
    ctx->pc = 0x2D3104u;
    {
        const bool branch_taken_0x2d3104 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2d3104) {
            ctx->pc = 0x2D3108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3104u;
            // 0x2d3108: 0xc4600000  lwc1        $f0, 0x0($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D318Cu;
            goto label_2d318c;
        }
    }
    ctx->pc = 0x2D310Cu;
    // 0x2d310c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2d310cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d3110: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x2d3110u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3114: 0x0  nop
    ctx->pc = 0x2d3114u;
    // NOP
    // 0x2d3118: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2D3118u;
    {
        const bool branch_taken_0x2d3118 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2d3118) {
            ctx->pc = 0x2D311Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3118u;
            // 0x2d311c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3120u;
            goto label_2d3120;
        }
    }
    ctx->pc = 0x2D3120u;
label_2d3120:
    // 0x2d3120: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x2d3120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x2d3124: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d3124u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3128: 0x0  nop
    ctx->pc = 0x2d3128u;
    // NOP
    // 0x2d312c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x2d312cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x2d3130: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x2d3130u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2d3134: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x2d3134u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2d3138: 0x93820876  lbu         $v0, 0x876($gp)
    ctx->pc = 0x2d3138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2166)));
    // 0x2d313c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2D313Cu;
    {
        const bool branch_taken_0x2d313c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d313c) {
            ctx->pc = 0x2D31C0u;
            goto label_2d31c0;
        }
    }
    ctx->pc = 0x2D3144u;
    // 0x2d3144: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x2d3144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d3148: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2d3148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d314c: 0x0  nop
    ctx->pc = 0x2d314cu;
    // NOP
    // 0x2d3150: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x2D3150u;
    {
        const bool branch_taken_0x2d3150 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2d3150) {
            ctx->pc = 0x2D31C0u;
            goto label_2d31c0;
        }
    }
    ctx->pc = 0x2D3158u;
    // 0x2d3158: 0x3c0141b8  lui         $at, 0x41B8
    ctx->pc = 0x2d3158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16824 << 16));
    // 0x2d315c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d315cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3160: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2d3160u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x2d3164: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x2d3164u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3168: 0x0  nop
    ctx->pc = 0x2d3168u;
    // NOP
    // 0x2d316c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x2D316Cu;
    {
        const bool branch_taken_0x2d316c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D316Cu;
        // 0x2d3170: 0xe4610000  swc1        $f1, 0x0($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d316c) {
            ctx->pc = 0x2D31BCu;
            goto label_2d31bc;
        }
    }
    ctx->pc = 0x2D3174u;
    // 0x2d3174: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x2d3174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x2d3178: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d3178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d317c: 0x0  nop
    ctx->pc = 0x2d317cu;
    // NOP
    // 0x2d3180: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x2d3180u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2d3184: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D3184u;
    {
        const bool branch_taken_0x2d3184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3184u;
        // 0x2d3188: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3184) {
            ctx->pc = 0x2D31BCu;
            goto label_2d31bc;
        }
    }
    ctx->pc = 0x2D318Cu;
label_2d318c:
    // 0x2d318c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2d318cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3190: 0x0  nop
    ctx->pc = 0x2d3190u;
    // NOP
    // 0x2d3194: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x2D3194u;
    {
        const bool branch_taken_0x2d3194 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3194u;
        // 0x2d3198: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3194) {
            ctx->pc = 0x2D31C0u;
            goto label_2d31c0;
        }
    }
    ctx->pc = 0x2D319Cu;
    // 0x2d319c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2d319cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2d31a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d31a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d31a4: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x2d31a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2d31a8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d31a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d31ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2d31acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d31b0: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x2d31b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x2d31b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D31B4u;
    {
        const bool branch_taken_0x2d31b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D31B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D31B4u;
        // 0x2d31b8: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d31b4) {
            ctx->pc = 0x2D31C0u;
            goto label_2d31c0;
        }
    }
    ctx->pc = 0x2D31BCu;
label_2d31bc:
    // 0x2d31bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d31bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d31c0:
    // 0x2d31c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D31C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D31C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D31C0u;
        // 0x2d31c4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D31C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D31C8u;
    // 0x2d31c8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x2d31c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x2d31cc: 0x0  nop
    ctx->pc = 0x2d31ccu;
    // NOP
}
