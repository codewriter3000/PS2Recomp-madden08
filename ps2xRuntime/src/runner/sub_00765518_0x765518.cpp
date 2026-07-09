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

// Function: sub_00765518
// Address: 0x765518 - 0x7655e0
void sub_00765518_0x765518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00765518_0x765518");
#endif

    ctx->pc = 0x765518u;

    // 0x765518: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x765518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76551c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x76551cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x765520: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x765520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x765524: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x765524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765528: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x765528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76552c: 0xfce30000  sd          $v1, 0x0($a3)
    ctx->pc = 0x76552cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 3));
    // 0x765530: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x765530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x765534: 0xfce40008  sd          $a0, 0x8($a3)
    ctx->pc = 0x765534u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 4));
    // 0x765538: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x765538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x76553c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x76553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x765540: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x765540u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x765544: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x765544u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x765548: 0x34038080  ori         $v1, $zero, 0x8080
    ctx->pc = 0x765548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x76554c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x76554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x765550: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x765550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x765554: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x765554u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x765558: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x765558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x76555c: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x76555cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x765560: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x765560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x765564: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x765564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x765568: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x765568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    // 0x76556c: 0x3484000f  ori         $a0, $a0, 0xF
    ctx->pc = 0x76556cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)15);
    // 0x765570: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x765570u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x765574: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x765574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x765578: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x765578u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x76557c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x76557cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x765580: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x765580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x765584: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x765584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x765588: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x765588u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x76558c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x76558cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x765590: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x765590u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x765594: 0x24090058  addiu       $t1, $zero, 0x58
    ctx->pc = 0x765594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x765598: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x765598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x76559c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x76559cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7655a0: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x7655a0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x7655a4: 0xfc480000  sd          $t0, 0x0($v0)
    ctx->pc = 0x7655a4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 8));
    // 0x7655a8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7655a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7655ac: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x7655acu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x7655b0: 0xfc400000  sd          $zero, 0x0($v0)
    ctx->pc = 0x7655b0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    // 0x7655b4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7655b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7655b8: 0xfc490000  sd          $t1, 0x0($v0)
    ctx->pc = 0x7655b8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 9));
    // 0x7655bc: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x7655bcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x7655c0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7655c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7655c4: 0x471823  subu        $v1, $v0, $a3
    ctx->pc = 0x7655c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7655c8: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7655c8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7655cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7655ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7655d0: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7655d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x7655d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7655D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7655D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7655D4u;
        // 0x7655d8: 0xa4e30000  sh          $v1, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7655D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7655DCu;
    // 0x7655dc: 0x0  nop
    ctx->pc = 0x7655dcu;
    // NOP
}
