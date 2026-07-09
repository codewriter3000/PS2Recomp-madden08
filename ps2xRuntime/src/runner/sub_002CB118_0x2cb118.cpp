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

// Function: sub_002CB118
// Address: 0x2cb118 - 0x2cb1e8
void sub_002CB118_0x2cb118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB118_0x2cb118");
#endif

    ctx->pc = 0x2cb118u;

    // 0x2cb118: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2cb118u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2cb11c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x2cb11cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cb120: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x2cb120u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2cb124: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x2cb124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x2cb128: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2cb128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2cb12c: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CB12Cu;
    {
        const bool branch_taken_0x2cb12c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb12c) {
            ctx->pc = 0x2CB130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB12Cu;
            // 0x2cb130: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB134u;
            goto label_2cb134;
        }
    }
    ctx->pc = 0x2CB134u;
label_2cb134:
    // 0x2cb134: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x2cb134u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x2cb138: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x2cb138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2cb13c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x2cb13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x2cb140: 0x8cc3433c  lw          $v1, 0x433C($a2)
    ctx->pc = 0x2cb140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17212)));
    // 0x2cb144: 0xaa001a  div         $zero, $a1, $t2
    ctx->pc = 0x2cb144u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cb148: 0x24094b94  addiu       $t1, $zero, 0x4B94
    ctx->pc = 0x2cb148u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb14c: 0x8cc74338  lw          $a3, 0x4338($a2)
    ctx->pc = 0x2cb14cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17208)));
    // 0x2cb150: 0x2488006c  addiu       $t0, $a0, 0x6C
    ctx->pc = 0x2cb150u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
    // 0x2cb154: 0x8cc54340  lw          $a1, 0x4340($a2)
    ctx->pc = 0x2cb154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17216)));
    // 0x2cb158: 0x24840068  addiu       $a0, $a0, 0x68
    ctx->pc = 0x2cb158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    // 0x2cb15c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2cb15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2cb160: 0x38a50002  xori        $a1, $a1, 0x2
    ctx->pc = 0x2cb160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x2cb164: 0x5100b  movn        $v0, $zero, $a1
    ctx->pc = 0x2cb164u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x2cb168: 0x5012  mflo        $t2
    ctx->pc = 0x2cb168u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x2cb16c: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x2cb16cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cb170: 0xe93818  mult        $a3, $a3, $t1
    ctx->pc = 0x2cb170u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2cb174: 0x8cc94364  lw          $t1, 0x4364($a2)
    ctx->pc = 0x2cb174u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17252)));
    // 0x2cb178: 0x1035821  addu        $t3, $t0, $v1
    ctx->pc = 0x2cb178u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2cb17c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2cb17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2cb180: 0x8d650000  lw          $a1, 0x0($t3)
    ctx->pc = 0x2cb180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2cb184: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2cb184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2cb188: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2cb188u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cb18c: 0x1074021  addu        $t0, $t0, $a3
    ctx->pc = 0x2cb18cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2cb190: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2cb190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cb194: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x2cb194u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2cb198: 0x2444ff00  addiu       $a0, $v0, -0x100
    ctx->pc = 0x2cb198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
    // 0x2cb19c: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x2cb19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2cb1a0: 0x89100b  movn        $v0, $a0, $t1
    ctx->pc = 0x2cb1a0u;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x2cb1a4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2cb1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2cb1a8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2cb1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cb1ac: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2cb1acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2cb1b0: 0x25450040  addiu       $a1, $t2, 0x40
    ctx->pc = 0x2cb1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x2cb1b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2cb1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cb1b8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2cb1b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb1bc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2cb1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2cb1c0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB1C0u;
    {
        const bool branch_taken_0x2cb1c0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2CB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB1C0u;
        // 0x2cb1c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb1c0) {
            ctx->pc = 0x2CB1D8u;
            goto label_2cb1d8;
        }
    }
    ctx->pc = 0x2CB1C8u;
    // 0x2cb1c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2cb1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2cb1cc: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x2cb1ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x2cb1d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CB1D0u;
    {
        const bool branch_taken_0x2cb1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB1D0u;
        // 0x2cb1d4: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb1d0) {
            ctx->pc = 0x2CB1DCu;
            goto label_2cb1dc;
        }
    }
    ctx->pc = 0x2CB1D8u;
label_2cb1d8:
    // 0x2cb1d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cb1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cb1dc:
    // 0x2cb1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB1DCu;
        // 0x2cb1e0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB1E4u;
    // 0x2cb1e4: 0x0  nop
    ctx->pc = 0x2cb1e4u;
    // NOP
}
