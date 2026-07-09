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

// Function: sub_0052F880
// Address: 0x52f880 - 0x52f938
void sub_0052F880_0x52f880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052F880_0x52f880");
#endif

    switch (ctx->pc) {
        case 0x52f8ccu: goto label_52f8cc;
        case 0x52f8dcu: goto label_52f8dc;
        case 0x52f904u: goto label_52f904;
        case 0x52f91cu: goto label_52f91c;
        default: break;
    }

    ctx->pc = 0x52f880u;

label_52f880:
    // 0x52f880: 0x3e00008  jr          $ra
    ctx->pc = 0x52F880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F888u;
    // 0x52f888: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52f888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52f88c: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52f88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52f890: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52f890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52f894: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52f894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52f898: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52f898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f89c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52f89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52f8a0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x52F8A0u;
    {
        const bool branch_taken_0x52f8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F8A0u;
        // 0x52f8a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f8a0) {
            ctx->pc = 0x52F91Cu;
            goto label_52f91c;
        }
    }
    ctx->pc = 0x52F8A8u;
    // 0x52f8a8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52f8ac: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52f8b0: 0x24422ad0  addiu       $v0, $v0, 0x2AD0
    ctx->pc = 0x52f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10960));
    // 0x52f8b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52f8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52f8b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52f8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52f8bc: 0x800008  jr          $a0
    ctx->pc = 0x52F8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52F8C4u: goto label_52f8c4;
            case 0x52F8D4u: goto label_52f8d4;
            case 0x52F8E4u: goto label_52f8e4;
            case 0x52F91Cu: goto label_52f91c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F8BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52F8C4u;
label_52f8c4:
    // 0x52f8c4: 0xc14be20  jal         func_52F880
    ctx->pc = 0x52F8C4u;
    SET_GPR_U32(ctx, 31, 0x52F8CCu);
    ctx->pc = 0x52F8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F8C4u;
    // 0x52f8c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F880u;
    goto label_52f880;
    ctx->pc = 0x52F8CCu;
label_52f8cc:
    // 0x52f8cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x52F8CCu;
    {
        const bool branch_taken_0x52f8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F8CCu;
        // 0x52f8d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f8cc) {
            ctx->pc = 0x52F920u;
            goto label_52f920;
        }
    }
    ctx->pc = 0x52F8D4u;
label_52f8d4:
    // 0x52f8d4: 0xc14be4e  jal         func_52F938
    ctx->pc = 0x52F8D4u;
    SET_GPR_U32(ctx, 31, 0x52F8DCu);
    ctx->pc = 0x52F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F8D4u;
    // 0x52f8d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F938u, 0x52F8D4u, 0x52F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F8DCu;
label_52f8dc:
    // 0x52f8dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x52F8DCu;
    {
        const bool branch_taken_0x52f8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F8DCu;
        // 0x52f8e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f8dc) {
            ctx->pc = 0x52F920u;
            goto label_52f920;
        }
    }
    ctx->pc = 0x52F8E4u;
label_52f8e4:
    // 0x52f8e4: 0x24b1fffa  addiu       $s1, $a1, -0x6
    ctx->pc = 0x52f8e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967290));
    // 0x52f8e8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x52f8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f8ec: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x52f8ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x52f8f0: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52f8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52f8f4: 0x2610c8d8  addiu       $s0, $s0, -0x3728
    ctx->pc = 0x52f8f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953176));
    // 0x52f8f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f8fc: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52F8FCu;
    SET_GPR_U32(ctx, 31, 0x52F904u);
    ctx->pc = 0x52F900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F8FCu;
    // 0x52f900: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52F8FCu, 0x52F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F904u;
label_52f904:
    // 0x52f904: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x52f904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x52f908: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f90c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x52f90cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52f910: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x52f910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x52f914: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52F914u;
    SET_GPR_U32(ctx, 31, 0x52F91Cu);
    ctx->pc = 0x52F918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F914u;
    // 0x52f918: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52F914u, 0x52F91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F91Cu;
label_52f91c:
    // 0x52f91c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52f91cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52f920:
    // 0x52f920: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52f920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52f924: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52f924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52f928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52f928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52f92c: 0x3e00008  jr          $ra
    ctx->pc = 0x52F92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F92Cu;
        // 0x52f930: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F934u;
    // 0x52f934: 0x0  nop
    ctx->pc = 0x52f934u;
    // NOP
}
