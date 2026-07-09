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

// Function: sub_0018E8A0
// Address: 0x18e8a0 - 0x18e9b8
void sub_0018E8A0_0x18e8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E8A0_0x18e8a0");
#endif

    switch (ctx->pc) {
        case 0x18e8c0u: goto label_18e8c0;
        case 0x18e900u: goto label_18e900;
        case 0x18e930u: goto label_18e930;
        case 0x18e960u: goto label_18e960;
        case 0x18e990u: goto label_18e990;
        default: break;
    }

    ctx->pc = 0x18e8a0u;

    // 0x18e8a0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x18e8a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e8a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18e8a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e8a8: 0x910301bb  lbu         $v1, 0x1BB($t0)
    ctx->pc = 0x18e8a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 443)));
    // 0x18e8ac: 0xe3102b  sltu        $v0, $a3, $v1
    ctx->pc = 0x18e8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18e8b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18E8B0u;
    {
        const bool branch_taken_0x18e8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8B0u;
        // 0x18e8b4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e8b0) {
            ctx->pc = 0x18E8DCu;
            goto label_18e8dc;
        }
    }
    ctx->pc = 0x18E8B8u;
    // 0x18e8b8: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x18e8b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e8bc: 0x25050220  addiu       $a1, $t0, 0x220
    ctx->pc = 0x18e8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 544));
label_18e8c0:
    // 0x18e8c0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x18e8c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18e8c4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18e8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x18e8c8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x18e8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x18e8cc: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x18e8ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x18e8d0: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x18e8d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x18e8d4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18E8D4u;
    {
        const bool branch_taken_0x18e8d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8D4u;
        // 0x18e8d8: 0x82380b  movn        $a3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e8d4) {
            ctx->pc = 0x18E8C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e8c0;
        }
    }
    ctx->pc = 0x18E8DCu;
label_18e8dc:
    // 0x18e8dc: 0x910201ba  lbu         $v0, 0x1BA($t0)
    ctx->pc = 0x18e8dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 442)));
    // 0x18e8e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18e8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e8e4: 0x910a01bc  lbu         $t2, 0x1BC($t0)
    ctx->pc = 0x18e8e4u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 444)));
    // 0x18e8e8: 0x910b01bd  lbu         $t3, 0x1BD($t0)
    ctx->pc = 0x18e8e8u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 445)));
    // 0x18e8ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18E8ECu;
    {
        const bool branch_taken_0x18e8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8ECu;
        // 0x18e8f0: 0x910c01be  lbu         $t4, 0x1BE($t0) (Delay Slot)
        SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 446)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e8ec) {
            ctx->pc = 0x18E91Cu;
            goto label_18e91c;
        }
    }
    ctx->pc = 0x18E8F4u;
    // 0x18e8f4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x18e8f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e8f8: 0x250501ca  addiu       $a1, $t0, 0x1CA
    ctx->pc = 0x18e8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 458));
    // 0x18e8fc: 0x0  nop
    ctx->pc = 0x18e8fcu;
    // NOP
label_18e900:
    // 0x18e900: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x18e900u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18e904: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18e904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x18e908: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x18e908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x18e90c: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x18e90cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x18e910: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x18e910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x18e914: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18E914u;
    {
        const bool branch_taken_0x18e914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E914u;
        // 0x18e918: 0x82380b  movn        $a3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e914) {
            ctx->pc = 0x18E900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e900;
        }
    }
    ctx->pc = 0x18E91Cu;
label_18e91c:
    // 0x18e91c: 0x1140000b  beqz        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x18E91Cu;
    {
        const bool branch_taken_0x18e91c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E91Cu;
        // 0x18e920: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e91c) {
            ctx->pc = 0x18E94Cu;
            goto label_18e94c;
        }
    }
    ctx->pc = 0x18E924u;
    // 0x18e924: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x18e924u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e928: 0x25050290  addiu       $a1, $t0, 0x290
    ctx->pc = 0x18e928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 656));
    // 0x18e92c: 0x0  nop
    ctx->pc = 0x18e92cu;
    // NOP
label_18e930:
    // 0x18e930: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x18e930u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18e934: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18e934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x18e938: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x18e938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x18e93c: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x18e93cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x18e940: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x18e940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x18e944: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18E944u;
    {
        const bool branch_taken_0x18e944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E944u;
        // 0x18e948: 0x82380b  movn        $a3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e944) {
            ctx->pc = 0x18E930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e930;
        }
    }
    ctx->pc = 0x18E94Cu;
label_18e94c:
    // 0x18e94c: 0x1160000b  beqz        $t3, . + 4 + (0xB << 2)
    ctx->pc = 0x18E94Cu;
    {
        const bool branch_taken_0x18e94c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E94Cu;
        // 0x18e950: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e94c) {
            ctx->pc = 0x18E97Cu;
            goto label_18e97c;
        }
    }
    ctx->pc = 0x18E954u;
    // 0x18e954: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x18e954u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e958: 0x250502a4  addiu       $a1, $t0, 0x2A4
    ctx->pc = 0x18e958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 676));
    // 0x18e95c: 0x0  nop
    ctx->pc = 0x18e95cu;
    // NOP
label_18e960:
    // 0x18e960: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x18e960u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18e964: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18e964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x18e968: 0x24a5001e  addiu       $a1, $a1, 0x1E
    ctx->pc = 0x18e968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30));
    // 0x18e96c: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x18e96cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x18e970: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x18e970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x18e974: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18E974u;
    {
        const bool branch_taken_0x18e974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E974u;
        // 0x18e978: 0x82380b  movn        $a3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e974) {
            ctx->pc = 0x18E960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e960;
        }
    }
    ctx->pc = 0x18E97Cu;
label_18e97c:
    // 0x18e97c: 0x1180000b  beqz        $t4, . + 4 + (0xB << 2)
    ctx->pc = 0x18E97Cu;
    {
        const bool branch_taken_0x18e97c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E97Cu;
        // 0x18e980: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e97c) {
            ctx->pc = 0x18E9ACu;
            goto label_18e9ac;
        }
    }
    ctx->pc = 0x18E984u;
    // 0x18e984: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x18e984u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e988: 0x2505031c  addiu       $a1, $t0, 0x31C
    ctx->pc = 0x18e988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 796));
    // 0x18e98c: 0x0  nop
    ctx->pc = 0x18e98cu;
    // NOP
label_18e990:
    // 0x18e990: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x18e990u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18e994: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18e994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x18e998: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x18e998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x18e99c: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x18e99cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x18e9a0: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x18e9a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x18e9a4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18E9A4u;
    {
        const bool branch_taken_0x18e9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E9A4u;
        // 0x18e9a8: 0x82380b  movn        $a3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e9a4) {
            ctx->pc = 0x18E990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e990;
        }
    }
    ctx->pc = 0x18E9ACu;
label_18e9ac:
    // 0x18e9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x18E9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E9ACu;
        // 0x18e9b0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E9B4u;
    // 0x18e9b4: 0x0  nop
    ctx->pc = 0x18e9b4u;
    // NOP
}
