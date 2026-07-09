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

// Function: sub_007C2880
// Address: 0x7c2880 - 0x7c2b30
void sub_007C2880_0x7c2880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2880_0x7c2880");
#endif

    switch (ctx->pc) {
        case 0x7c28e0u: goto label_7c28e0;
        case 0x7c2940u: goto label_7c2940;
        case 0x7c2948u: goto label_7c2948;
        case 0x7c29e4u: goto label_7c29e4;
        case 0x7c2a38u: goto label_7c2a38;
        default: break;
    }

    ctx->pc = 0x7c2880u;

    // 0x7c2880: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7c2880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2884: 0x3c0309a4  lui         $v1, 0x9A4
    ctx->pc = 0x7c2884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2468 << 16));
    // 0x7c2888: 0xa5300b  movn        $a2, $a1, $a1
    ctx->pc = 0x7c2888u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
    // 0x7c288c: 0x3463ec86  ori         $v1, $v1, 0xEC86
    ctx->pc = 0x7c288cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)60550);
    // 0x7c2890: 0x3c023b9a  lui         $v0, 0x3B9A
    ctx->pc = 0x7c2890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
    // 0x7c2894: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x7c2894u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7c2898: 0x3442ca00  ori         $v0, $v0, 0xCA00
    ctx->pc = 0x7c2898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51712);
    // 0x7c289c: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x7c289cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c28a0: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x7c28a0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7c28a4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C28A4u;
    {
        const bool branch_taken_0x7c28a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c28a4) {
            ctx->pc = 0x7C28A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C28A4u;
            // 0x7c28a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C28ACu;
            goto label_7c28ac;
        }
    }
    ctx->pc = 0x7C28ACu;
label_7c28ac:
    // 0x7c28ac: 0x256d0010  addiu       $t5, $t3, 0x10
    ctx->pc = 0x7c28acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x7c28b0: 0x3c093b9a  lui         $t1, 0x3B9A
    ctx->pc = 0x7c28b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)15258 << 16));
    // 0x7c28b4: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x7c28b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c28b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7c28b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c28bc: 0x240a0037  addiu       $t2, $zero, 0x37
    ctx->pc = 0x7c28bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x7c28c0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x7c28c0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c28c4: 0x3529ca00  ori         $t1, $t1, 0xCA00
    ctx->pc = 0x7c28c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)51712);
    // 0x7c28c8: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x7c28c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7c28cc: 0x24060035  addiu       $a2, $zero, 0x35
    ctx->pc = 0x7c28ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x7c28d0: 0x1810  mfhi        $v1
    ctx->pc = 0x7c28d0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7c28d4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7c28d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c28d8: 0xad6500ec  sw          $a1, 0xEC($t3)
    ctx->pc = 0x7c28d8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 236), GPR_U32(ctx, 5));
    // 0x7c28dc: 0x0  nop
    ctx->pc = 0x7c28dcu;
    // NOP
label_7c28e0:
    // 0x7c28e0: 0x10a001a  div         $zero, $t0, $t2
    ctx->pc = 0x7c28e0u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7c28e4: 0x514e0001  beql        $t2, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C28E4u;
    {
        const bool branch_taken_0x7c28e4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 14));
        if (branch_taken_0x7c28e4) {
            ctx->pc = 0x7C28E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C28E4u;
            // 0x7c28e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C28ECu;
            goto label_7c28ec;
        }
    }
    ctx->pc = 0x7C28ECu;
label_7c28ec:
    // 0x7c28ec: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7c28ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c28f0: 0x25080015  addiu       $t0, $t0, 0x15
    ctx->pc = 0x7c28f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 21));
    // 0x7c28f4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7c28f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7c28f8: 0x1810  mfhi        $v1
    ctx->pc = 0x7c28f8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7c28fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7c28fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7c2900: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x7c2900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x7c2904: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x7c2904u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x7c2908: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x7c2908u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x7c290c: 0x87202a  slt         $a0, $a0, $a3
    ctx->pc = 0x7c290cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7c2910: 0xe91021  addu        $v0, $a3, $t1
    ctx->pc = 0x7c2910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x7c2914: 0x44380a  movz        $a3, $v0, $a0
    ctx->pc = 0x7c2914u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x7c2918: 0x4c1fff1  bgez        $a2, . + 4 + (-0xF << 2)
    ctx->pc = 0x7C2918u;
    {
        const bool branch_taken_0x7c2918 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7C291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2918u;
        // 0x7c291c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2918) {
            ctx->pc = 0x7C28E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c28e0;
        }
    }
    ctx->pc = 0x7C2920u;
    // 0x7c2920: 0x3c093b9a  lui         $t1, 0x3B9A
    ctx->pc = 0x7c2920u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)15258 << 16));
    // 0x7c2924: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x7c2924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2928: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c2928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c292c: 0x24070037  addiu       $a3, $zero, 0x37
    ctx->pc = 0x7c292cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x7c2930: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x7c2930u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2934: 0x3529ca00  ori         $t1, $t1, 0xCA00
    ctx->pc = 0x7c2934u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)51712);
    // 0x7c2938: 0x246a0001  addiu       $t2, $v1, 0x1
    ctx->pc = 0x7c2938u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7c293c: 0x0  nop
    ctx->pc = 0x7c293cu;
    // NOP
label_7c2940:
    // 0x7c2940: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7c2940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2944: 0x25050004  addiu       $a1, $t0, 0x4
    ctx->pc = 0x7c2944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_7c2948:
    // 0x7c2948: 0x24c3001e  addiu       $v1, $a2, 0x1E
    ctx->pc = 0x7c2948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 30));
    // 0x7c294c: 0x50ec0001  beql        $a3, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C294Cu;
    {
        const bool branch_taken_0x7c294c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 12));
        if (branch_taken_0x7c294c) {
            ctx->pc = 0x7C2950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C294Cu;
            // 0x7c2950: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C2954u;
            goto label_7c2954;
        }
    }
    ctx->pc = 0x7C2954u;
label_7c2954:
    // 0x7c2954: 0x67001a  div         $zero, $v1, $a3
    ctx->pc = 0x7c2954u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7c2958: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7c2958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c295c: 0x1010  mfhi        $v0
    ctx->pc = 0x7c295cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x7c2960: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c2960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c2964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7c2964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7c2968: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7c2968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7c296c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c296cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c2970: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x7c2970u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7c2974: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2974u;
    {
        const bool branch_taken_0x7c2974 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7C2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2974u;
        // 0x7c2978: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2974) {
            ctx->pc = 0x7C2984u;
            goto label_7c2984;
        }
    }
    ctx->pc = 0x7C297Cu;
    // 0x7c297c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x7c297cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7c2980: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7c2980u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_7c2984:
    // 0x7c2984: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7c2984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7c2988: 0x28c20038  slti        $v0, $a2, 0x38
    ctx->pc = 0x7c2988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x7c298c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7C298Cu;
    {
        const bool branch_taken_0x7c298c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C2990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C298Cu;
        // 0x7c2990: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c298c) {
            ctx->pc = 0x7C2948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2948;
        }
    }
    ctx->pc = 0x7C2994u;
    // 0x7c2994: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x7c2994u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2998: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x7c2998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x7c299c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x7C299Cu;
    {
        const bool branch_taken_0x7c299c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C29A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C299Cu;
        // 0x7c29a0: 0x246a0001  addiu       $t2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c299c) {
            ctx->pc = 0x7C2940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2940;
        }
    }
    ctx->pc = 0x7C29A4u;
    // 0x7c29a4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x7c29a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x7c29a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c29a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c29ac: 0xad62000c  sw          $v0, 0xC($t3)
    ctx->pc = 0x7c29acu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 2));
    // 0x7c29b0: 0xad630008  sw          $v1, 0x8($t3)
    ctx->pc = 0x7c29b0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 3));
    // 0x7c29b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C29B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C29B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C29B4u;
        // 0x7c29b8: 0xad600004  sw          $zero, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C29B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C29BCu;
    // 0x7c29bc: 0x0  nop
    ctx->pc = 0x7c29bcu;
    // NOP
    // 0x7c29c0: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x7c29c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x7c29c4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7c29c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c29c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7c29c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c29cc: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7C29CCu;
    {
        const bool branch_taken_0x7c29cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C29CCu;
        // 0x7c29d0: 0x34c60003  ori         $a2, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c29cc) {
            ctx->pc = 0x7C2A88u;
            goto label_7c2a88;
        }
    }
    ctx->pc = 0x7C29D4u;
    // 0x7c29d4: 0xa41025  or          $v0, $a1, $a0
    ctx->pc = 0x7c29d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x7c29d8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7c29d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7c29dc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C29DCu;
    {
        const bool branch_taken_0x7c29dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C29DCu;
        // 0x7c29e0: 0x24a200e0  addiu       $v0, $a1, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c29dc) {
            ctx->pc = 0x7C2A38u;
            goto label_7c2a38;
        }
    }
    ctx->pc = 0x7C29E4u;
label_7c29e4:
    // 0x7c29e4: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x7c29e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7c29e8: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x7c29e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7c29ec: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x7c29ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7c29f0: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x7c29f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7c29f4: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x7c29f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7c29f8: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x7c29f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7c29fc: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x7c29fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7c2a00: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x7c2a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7c2a04: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x7c2a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a08: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x7c2a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a0c: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x7c2a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a10: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x7c2a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a14: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x7c2a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a18: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x7c2a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a1c: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x7c2a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a20: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x7c2a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a24: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x7c2a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x7c2a28: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7C2A28u;
    {
        const bool branch_taken_0x7c2a28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C2A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2A28u;
        // 0x7c2a2c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2a28) {
            ctx->pc = 0x7C29E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c29e4;
        }
    }
    ctx->pc = 0x7C2A30u;
    // 0x7c2a30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7C2A30u;
    {
        const bool branch_taken_0x7c2a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c2a30) {
            ctx->pc = 0x7C2A64u;
            goto label_7c2a64;
        }
    }
    ctx->pc = 0x7C2A38u;
label_7c2a38:
    // 0x7c2a38: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x7c2a38u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c2a3c: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x7c2a3cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7c2a40: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x7c2a40u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7c2a44: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x7c2a44u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x7c2a48: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x7c2a48u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x7c2a4c: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x7c2a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x7c2a50: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x7c2a50u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x7c2a54: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x7c2a54u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x7c2a58: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x7c2a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x7c2a5c: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7C2A5Cu;
    {
        const bool branch_taken_0x7c2a5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2A5Cu;
        // 0x7c2a60: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2a5c) {
            ctx->pc = 0x7C2A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2a38;
        }
    }
    ctx->pc = 0x7C2A64u;
label_7c2a64:
    // 0x7c2a64: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x7c2a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7c2a68: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x7c2a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7c2a6c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x7c2a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7c2a70: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x7c2a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7c2a74: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x7c2a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a78: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x7c2a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a7c: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x7c2a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a80: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x7c2a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2a84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c2a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c2a88:
    // 0x7c2a88: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2A88u;
        // 0x7c2a8c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2A90u;
    // 0x7c2a90: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7c2a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c2a94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c2a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c2a98: 0x28430038  slti        $v1, $v0, 0x38
    ctx->pc = 0x7c2a98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x7c2a9c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2A9Cu;
    {
        const bool branch_taken_0x7c2a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2A9Cu;
        // 0x7c2aa0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2a9c) {
            ctx->pc = 0x7C2AACu;
            goto label_7c2aac;
        }
    }
    ctx->pc = 0x7C2AA4u;
    // 0x7c2aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c2aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2aa8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7c2aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_7c2aac:
    // 0x7c2aac: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7c2aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c2ab0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c2ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c2ab4: 0x28430038  slti        $v1, $v0, 0x38
    ctx->pc = 0x7c2ab4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x7c2ab8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2AB8u;
    {
        const bool branch_taken_0x7c2ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2AB8u;
        // 0x7c2abc: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2ab8) {
            ctx->pc = 0x7C2AC8u;
            goto label_7c2ac8;
        }
    }
    ctx->pc = 0x7C2AC0u;
    // 0x7c2ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c2ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2ac4: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7c2ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7c2ac8:
    // 0x7c2ac8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7c2ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c2acc: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x7c2accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c2ad0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7c2ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c2ad4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7c2ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7c2ad8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7c2ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7c2adc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7c2adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7c2ae0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7c2ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7c2ae4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c2ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c2ae8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7c2ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c2aec: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x7c2aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7c2af0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2AF0u;
    {
        const bool branch_taken_0x7c2af0 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7C2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2AF0u;
        // 0x7c2af4: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2af0) {
            ctx->pc = 0x7C2B00u;
            goto label_7c2b00;
        }
    }
    ctx->pc = 0x7C2AF8u;
    // 0x7c2af8: 0x3442ca00  ori         $v0, $v0, 0xCA00
    ctx->pc = 0x7c2af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51712);
    // 0x7c2afc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c2afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c2b00:
    // 0x7c2b00: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7c2b00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c2b04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7c2b04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7c2b08: 0xc7808068  lwc1        $f0, -0x7F98($gp)
    ctx->pc = 0x7c2b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c2b0c: 0xc782806c  lwc1        $f2, -0x7F94($gp)
    ctx->pc = 0x7c2b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c2b10: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x7c2b10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c2b14: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x7c2b14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c2b18: 0x0  nop
    ctx->pc = 0x7c2b18u;
    // NOP
    // 0x7c2b1c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7C2B1Cu;
    {
        const bool branch_taken_0x7c2b1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C2B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B1Cu;
        // 0x7c2b20: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2b1c) {
            ctx->pc = 0x7C2B28u;
            goto label_7c2b28;
        }
    }
    ctx->pc = 0x7C2B24u;
    // 0x7c2b24: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x7c2b24u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_7c2b28:
    // 0x7c2b28: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2B30u;
}
